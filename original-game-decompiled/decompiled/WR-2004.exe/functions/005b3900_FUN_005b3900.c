
/* ==== FUN_005b3900 @ 005b3900 ==== 
 * signature: undefined FUN_005b3900(void)
 * body: 005b3900-005b39d4
 */

int FUN_005b3900(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_c;
  
  iVar1 = FUN_004799e0(param_1 << 2);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    puVar2 = (undefined4 *)FUN_005383a0(4,iVar1 + local_c * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(param_3 + local_c * 4);
    }
  }
  for (local_c = param_2; local_c < param_1; local_c = local_c + 1) {
    FUN_005383a0(4,iVar1 + local_c * 4);
  }
  for (local_c = param_2; local_c < param_4; local_c = local_c + 1) {
  }
  FUN_00479a20(param_3,param_4 << 2);
  return iVar1;
}


