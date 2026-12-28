
/* ==== FUN_004d2e80 @ 004d2e80 ==== 
 * signature: undefined FUN_004d2e80(void)
 * body: 004d2e80-004d31a2
 */

int FUN_004d2e80(int param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_00478090(param_1);
  FUN_00477780();
  FUN_00477840();
  cVar1 = FUN_00477630();
  if (cVar1 == '\0') {
    iVar2 = __strcmpi((char *)(param_1 + 6),s_LEFT_FRONT_00645998);
    if (iVar2 == 0) {
      FUN_004780a0();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_LEFTFRONT_0064598c);
    if (iVar2 == 0) {
      FUN_004780a0();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_FRONT_LEFT_00645980);
    if (iVar2 == 0) {
      FUN_004780a0();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_FRONTLEFT_00645974);
    if (iVar2 == 0) {
      FUN_004780a0();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00645970);
    if (iVar2 == 0) {
      FUN_004780a0();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_0064596c);
    if (iVar2 == 0) {
      FUN_004780a0();
      return 0;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_LEFT_REAR_00645960);
    if (((((iVar2 == 0) ||
          (iVar2 = __strcmpi((char *)(param_1 + 6),s_LEFTREAR_00645954), iVar2 == 0)) ||
         (iVar2 = __strcmpi((char *)(param_1 + 6),s_REAR_LEFT_00645948), iVar2 == 0)) ||
        ((iVar2 = __strcmpi((char *)(param_1 + 6),s_REARLEFT_0064593c), iVar2 == 0 ||
         (iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00645938), iVar2 == 0)))) ||
       (iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00645934), iVar2 == 0)) {
      FUN_004780a0();
      return 2;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_RIGHT_FRONT_00645928);
    if (((iVar2 == 0) ||
        (iVar2 = __strcmpi((char *)(param_1 + 6),s_RIGHTFRONT_0064591c), iVar2 == 0)) ||
       ((iVar2 = __strcmpi((char *)(param_1 + 6),s_FRONT_RIGHT_00645910), iVar2 == 0 ||
        (((iVar2 = __strcmpi((char *)(param_1 + 6),s_FRONTRIGHT_00645904), iVar2 == 0 ||
          (iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_00645900), iVar2 == 0)) ||
         (iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_006458fc), iVar2 == 0)))))) {
      FUN_004780a0();
      return 1;
    }
    iVar2 = __strcmpi((char *)(param_1 + 6),s_RIGHT_REAR_006458f0);
    if (((iVar2 == 0) || (iVar2 = __strcmpi((char *)(param_1 + 6),s_RIGHTREAR_006458e4), iVar2 == 0)
        ) || ((iVar2 = __strcmpi((char *)(param_1 + 6),s_REAR_RIGHT_006458d8), iVar2 == 0 ||
              ((iVar2 = __strcmpi((char *)(param_1 + 6),s_REARRIGHT_006458cc), iVar2 == 0 ||
               (iVar2 = __strcmpi((char *)(param_1 + 6),&DAT_006458c8), iVar2 == 0)))))) {
      FUN_004780a0();
      return 3;
    }
  }
  else {
    iVar2 = FUN_00477620();
    if ((-1 < iVar2) && (iVar2 < 4)) {
      FUN_004780a0();
      return iVar2;
    }
  }
  FUN_004780a0();
  return -1;
}


