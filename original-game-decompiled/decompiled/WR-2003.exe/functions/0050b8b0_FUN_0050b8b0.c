
/* ==== FUN_0050b8b0 @ 0050b8b0 ==== 
 * signature: undefined FUN_0050b8b0(void)
 * body: 0050b8b0-0050b956
 */

undefined1 FUN_0050b8b0(void)

{
  char cVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  undefined4 local_4;
  
  FUN_0050b710();
  cVar1 = FUN_004a8590(&local_8);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = 0;
  if (0 < local_8) {
    do {
      FUN_00477f20();
      cVar1 = FUN_004a85a0(&stack0x00000004);
      if (cVar1 == '\0') {
LAB_0050b943:
        FUN_004780a0();
        return 0;
      }
      cVar1 = FUN_004a8590(&local_4);
      if (cVar1 == '\0') goto LAB_0050b943;
      uVar3 = extraout_ECX;
      FUN_00478090(&stack0x00000004);
      FUN_0050b7a0(local_4,uVar3);
      FUN_004780a0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8);
  }
  return 1;
}


