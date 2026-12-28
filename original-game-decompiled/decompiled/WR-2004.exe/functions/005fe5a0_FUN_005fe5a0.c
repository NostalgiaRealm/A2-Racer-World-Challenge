
/* ==== FUN_005fe5a0 @ 005fe5a0 ==== 
 * signature: undefined FUN_005fe5a0(void)
 * body: 005fe5a0-005fe608
 */

void __fastcall FUN_005fe5a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 0x17;
  iVar1 = 0;
  do {
    if (*piVar2 == 0) break;
    FUN_0057fae0(param_1[0x13]);
    FUN_00566ed0();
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
    *(byte *)(param_1[0x15] + 0x14) = *(byte *)(param_1[0x15] + 0x14) & 0xfe;
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}


