
/* ==== FUN_00506c70 @ 00506c70 ==== 
 * signature: undefined FUN_00506c70(void)
 * body: 00506c70-00506d16
 */

undefined1 FUN_00506c70(void)

{
  char cVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  undefined4 local_4;
  
  FUN_00506af0();
  cVar1 = FUN_004a6080(&local_8);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = 0;
  if (0 < local_8) {
    do {
      FUN_00475cf0();
      cVar1 = FUN_004a6090(&stack0x00000004);
      if (cVar1 == '\0') {
LAB_00506d03:
        FUN_00475e70();
        return 0;
      }
      cVar1 = FUN_004a6080(&local_4);
      if (cVar1 == '\0') goto LAB_00506d03;
      uVar3 = extraout_ECX;
      FUN_00475e60(&stack0x00000004);
      FUN_00506b70(local_4,uVar3);
      FUN_00475e70();
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8);
  }
  return 1;
}


