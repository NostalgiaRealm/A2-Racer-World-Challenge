
/* ==== FUN_00442040 @ 00442040 ==== 
 * signature: undefined FUN_00442040(void)
 * body: 00442040-004420e4
 */

void FUN_00442040(int *param_1,uint param_2,int param_3)

{
  float local_18;
  float local_14;
  undefined1 local_10 [16];
  
  FUN_00421e40(*param_1 + 0x4c,local_10);
  FUN_00420420(*(undefined4 *)(param_3 + 4),param_2,local_10,&local_18);
  if (local_18 < 0.0) {
    FUN_00441950(param_1,param_2,param_3);
    return;
  }
  if (local_14 < 0.0) {
    FUN_00441950(param_1,*(int *)(&DAT_0062d8fc + (param_2 & 0xc)) + param_2,param_3);
    return;
  }
  FUN_004420f0(param_1,param_2,param_3);
  return;
}


