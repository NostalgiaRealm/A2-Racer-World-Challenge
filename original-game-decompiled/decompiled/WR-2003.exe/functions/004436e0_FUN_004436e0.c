
/* ==== FUN_004436e0 @ 004436e0 ==== 
 * signature: undefined FUN_004436e0(void)
 * body: 004436e0-00443789
 */

void FUN_004436e0(int *param_1,uint param_2,int param_3)

{
  float local_18;
  float local_14;
  undefined1 local_10 [16];
  
  FUN_004225f0(*param_1 + 0x4c,local_10);
  FUN_00420ac0(*(undefined4 *)(param_3 + 4),param_2,local_10,&local_18);
  if (local_18 < 0.0) {
    FUN_00442fd0(param_1,param_2,param_3);
    return;
  }
  if (local_14 < 0.0) {
    FUN_00442fd0(param_1,*(int *)(&DAT_0063b9ec + (param_2 & 0xc)) + param_2,param_3);
    return;
  }
  FUN_00443790(param_1,param_2,param_3);
  return;
}


