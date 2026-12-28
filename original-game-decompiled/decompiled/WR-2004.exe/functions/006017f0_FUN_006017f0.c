
/* ==== FUN_006017f0 @ 006017f0 ==== 
 * signature: undefined FUN_006017f0(void)
 * body: 006017f0-006018e6
 */

int * __thiscall FUN_006017f0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = (int)param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  (**(code **)(*param_2 + 0x38))();
  (**(code **)(*(int *)*param_1 + 0x3c))();
  iVar1 = thunk_FUN_00479a60((uint)*(ushort *)(*(int *)(*param_1 + 0xec) + 0x34) * 0x28);
  param_1[4] = iVar1;
  uVar3 = 0;
  if (*(short *)(*(int *)(*param_1 + 0xec) + 0x34) != 0) {
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + param_1[4]) = 0;
      *(undefined4 *)(param_1[4] + 4 + iVar1) = 0;
      *(undefined4 *)(param_1[4] + 8 + iVar1) = 0;
      *(undefined4 *)(param_1[4] + 0x18 + iVar1) = 0;
      *(undefined4 *)(param_1[4] + 0x1c + iVar1) = 0;
      *(undefined4 *)(param_1[4] + 0x20 + iVar1) = 0;
      *(undefined1 *)(param_1[4] + 0x24 + iVar1) = 0;
      iVar2 = param_1[4] + iVar1;
      (**(code **)(*(int *)*param_1 + 0xbc))(uVar3,iVar2 + 0xc,iVar2 + 0x10,iVar2 + 0x14);
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 0x28;
    } while (uVar3 < *(ushort *)(*(int *)(*param_1 + 0xec) + 0x34));
  }
  FUN_00601d30();
  iVar1 = thunk_FUN_00479a60((((uint)*(ushort *)(*(int *)(*param_1 + 0xec) + 0x34) * 0xf) / 10) * 4)
  ;
  param_1[1] = iVar1;
  return param_1;
}


