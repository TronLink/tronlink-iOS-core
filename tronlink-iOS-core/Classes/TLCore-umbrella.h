#ifdef __OBJC__
#import <Foundation/Foundation.h>
#else
#ifndef FOUNDATION_EXPORT
#if defined(__cplusplus)
#define FOUNDATION_EXPORT extern "C"
#else
#define FOUNDATION_EXPORT extern
#endif
#endif
#endif

FOUNDATION_EXPORT double TLCoreVersionNumber;
FOUNDATION_EXPORT const unsigned char TLCoreVersionString[];

// The root spec installs these public API headers together. Trezor alone omits them.
#if __has_include("TLMnemonicWordlist.h")
#import "Api.pbrpc.h"
#import "Api_Tron.pbobjc.h"
#import "Zksnark.pbobjc.h"
#import "Discover.pbobjc.h"
#import "Tron.pbobjc.h"
#import "TronInventoryItems.pbobjc.h"
#import "AccountContract.pbobjc.h"
#import "AssetIssueContract.pbobjc.h"
#import "BalanceContract.pbobjc.h"
#import "Common.pbobjc.h"
#import "ExchangeContract.pbobjc.h"
#import "MarketContract.pbobjc.h"
#import "ProposalContract.pbobjc.h"
#import "ShieldContract.pbobjc.h"
#import "SmartContract.pbobjc.h"
#import "StorageContract.pbobjc.h"
#import "VoteAssetContract.pbobjc.h"
#import "WitnessContract.pbobjc.h"
#import "Annotations.pbobjc.h"
#import "HTTP.pbobjc.h"
#import "Descriptor.pbobjc.h"
#import "EthereumCrypto.h"
#import "TLMnemonicWordlist.h"
#endif
