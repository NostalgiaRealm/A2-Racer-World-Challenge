
/* ==== FUN_00442500 @ 00442500 ==== 
 * signature: undefined FUN_00442500(void)
 * body: 00442500-004425b2
 */

void FUN_00442500(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  float local_18;
  float local_14;
  undefined1 local_10 [16];
  
  FUN_00420200(param_1,param_3,param_4,local_10);
  FUN_00420420(*(undefined4 *)(param_4 + 4),param_2,local_10,&local_18);
  if (local_18 < 0.0) {
    FUN_00441c10(param_1,param_2,param_3,param_4);
    return;
  }
  if (local_14 < 0.0) {
    FUN_00441c10(param_1,*(int *)(&DAT_0062d8fc + (param_2 & 0xc)) + param_2,param_3,param_4);
    return;
  }
  FUN_004425c0(param_1,param_2,param_3,param_4);
  return;
}


