
/* ==== FUN_0060a8f0 @ 0060a8f0 ==== 
 * signature: undefined FUN_0060a8f0(void)
 * body: 0060a8f0-0060a956
 */

void __fastcall FUN_0060a8f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_1 + 0x17;
  do {
    if (*piVar2 == 0) break;
    FUN_00585820(param_1[0x13]);
    FUN_0056c5a0();
    *piVar2 = 0;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x10);
  *(byte *)(param_1[0x15] + 0x14) = *(byte *)(param_1[0x15] + 0x14) | 1;
  if ((char)param_1[1] != '\0') {
    if (param_1[0xd] == 0) {
      (**(code **)(*param_1 + 0x10))();
      return;
    }
    *(ushort *)(param_1[0x15] + 0x14) = *(ushort *)(param_1[0x15] + 0x14) & 0xfffe;
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}


