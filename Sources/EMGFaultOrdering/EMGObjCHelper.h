//
//  EMGObjcHelper.h
//  EMGFaultOrdering
//
//  Created by Noah Martin on 5/17/25.
//

#import <Foundation/Foundation.h>

@interface EMGObjCHelper : NSObject

+ (NSObject*)startServerWithCallback:(NSData* (^)())callback;

@end
