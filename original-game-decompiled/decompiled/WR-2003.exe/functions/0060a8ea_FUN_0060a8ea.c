
/* ==== FUN_0060a8ea @ 0060a8ea ==== 
 * signature: undefined FUN_0060a8ea(void)
 * body: 0060a8ea-0060a8ef
 */

void FUN_0060a8ea(void)

{
  int *extraout_ECX;
  int iVar1;
  int *piVar2;
  
  GetVersion();
  iVar1 = 0;
  piVar2 = extraout_ECX + 0x17;
  do {
    if (*piVar2 == 0) break;
    FUN_00585820(extraout_ECX[0x13]);
    FUN_0056c5a0();
    *piVar2 = 0;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x10);
  *(byte *)(extraout_ECX[0x15] + 0x14) = *(byte *)(extraout_ECX[0x15] + 0x14) | 1;
  if ((char)extraout_ECX[1] != '\0') {
    if (extraout_ECX[0xd] == 0) {
      (**(code **)(*extraout_ECX + 0x10))();
      return;
    }
    *(ushort *)(extraout_ECX[0x15] + 0x14) = *(ushort *)(extraout_ECX[0x15] + 0x14) & 0xfffe;
    (**(code **)(*extraout_ECX + 0x14))();
  }
  return;
}


