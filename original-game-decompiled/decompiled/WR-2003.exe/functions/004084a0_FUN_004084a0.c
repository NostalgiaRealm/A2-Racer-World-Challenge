
/* ==== FUN_004084a0 @ 004084a0 ==== 
 * signature: undefined FUN_004084a0(void)
 * body: 004084a0-00408539
 */

undefined4 * __thiscall FUN_004084a0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 0x18;
  *param_1 = &PTR_FUN_00614910;
  if (*piVar1 != 0) {
    FUN_00401e50();
  }
  *piVar1 = 0;
  FUN_0047bb80(param_1[0x19],(uint)*(ushort *)((int)param_1 + 0x6a) * 0xc);
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  param_1[0x19] = 0;
  if ((*piVar1 != 0) && (iVar2 = *(int *)(*piVar1 + 8), iVar2 != 0)) {
    iVar3 = FUN_00402130();
    if (iVar3 == 1) {
      FUN_00402110(iVar2);
    }
  }
  FUN_0041bad0();
  FUN_00550b10();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


