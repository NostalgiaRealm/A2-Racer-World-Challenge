
/* ==== FUN_00472ab0 @ 00472ab0 ==== 
 * signature: undefined FUN_00472ab0(void)
 * body: 00472ab0-00472b1c
 */

void __thiscall FUN_00472ab0(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0) {
    iVar2 = *param_1;
    uVar1 = *(ushort *)(param_1 + 1);
    for (iVar3 = iVar2 + (param_2 + param_3) * 4; iVar3 != iVar2 + (uint)uVar1 * 4;
        iVar3 = iVar3 + 4) {
      FUN_00475eb0(iVar3);
    }
    uVar1 = *(ushort *)(param_1 + 1);
    iVar2 = *param_1;
    for (iVar3 = iVar2 + ((uint)uVar1 - param_3) * 4; iVar3 != iVar2 + (uint)uVar1 * 4;
        iVar3 = iVar3 + 4) {
      FUN_00475e70();
    }
    *(short *)(param_1 + 1) = (short)param_1[1] - (short)param_3;
  }
  return;
}


