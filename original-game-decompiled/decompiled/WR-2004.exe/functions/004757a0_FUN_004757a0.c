
/* ==== FUN_004757a0 @ 004757a0 ==== 
 * signature: undefined FUN_004757a0(void)
 * body: 004757a0-00475810
 */

void __thiscall FUN_004757a0(int *param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  
  if (param_3 == -1) {
    param_3 = (uint)*(ushort *)(*param_1 + 2) - param_2;
  }
  if (param_3 != 0) {
    uVar1 = *(ushort *)*param_1;
    if (1 < uVar1) {
      *(ushort *)*param_1 = uVar1 - 1;
      uVar2 = *(undefined2 *)(*param_1 + 2);
      iVar3 = FUN_004751e0(*param_1 + 6,uVar2,uVar2);
      *param_1 = iVar3;
    }
    iVar3 = *param_1 + param_2;
    FUN_00554230(iVar3 + 6,iVar3 + 6 + param_3,
                 (((uint)*(ushort *)(*param_1 + 2) - param_2) - param_3) + 1);
    *(short *)(*param_1 + 2) = *(short *)(*param_1 + 2) - (short)param_3;
  }
  return;
}


