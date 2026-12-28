
/* ==== FUN_00547ea0 @ 00547ea0 ==== 
 * signature: undefined FUN_00547ea0(void)
 * body: 00547ea0-00547ee3
 */

void __thiscall FUN_00547ea0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)(*(int *)(DAT_00657358 + 0x38) <= param_2);
  if (*(uint *)(param_1 + 0x38) != uVar1) {
    *(uint *)(param_1 + 0x38) = uVar1;
    FUN_004ceb50();
    return;
  }
  return;
}


