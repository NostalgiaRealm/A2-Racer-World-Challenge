
/* ==== FUN_00408370 @ 00408370 ==== 
 * signature: undefined FUN_00408370(void)
 * body: 00408370-00408403
 */

undefined4 * __thiscall FUN_00408370(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 0x18;
  *param_1 = &PTR_FUN_0060891c;
  if (*piVar1 != 0) {
    FUN_00401e10();
  }
  *piVar1 = 0;
  FUN_00479a20(param_1[0x19],(uint)*(ushort *)((int)param_1 + 0x6a) * 0xc);
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  param_1[0x19] = 0;
  if ((*piVar1 != 0) && (iVar2 = *(int *)(*piVar1 + 8), iVar2 != 0)) {
    iVar3 = FUN_004020f0();
    if (iVar3 == 1) {
      FUN_004020d0(iVar2);
    }
  }
  FUN_0041b5d0();
  FUN_0054b290();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


