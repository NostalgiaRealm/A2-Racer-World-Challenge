
/* ==== FUN_0045bb10 @ 0045bb10 ==== 
 * signature: undefined FUN_0045bb10(void)
 * body: 0045bb10-0045bcaf
 */

undefined1 __fastcall FUN_0045bb10(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar2 = (**(code **)(*param_1 + 0x80))();
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = (**(code **)(*param_1 + 0x84))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x7c))();
    if (cVar2 != '\0') {
      iVar3 = param_1[3];
      iVar1 = param_1[2];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      if (*(int *)(iVar1 + 0x1b4) != 0) {
        FUN_00401960();
      }
      *(int *)(iVar1 + 0x1b4) = iVar3;
      iVar3 = param_1[2];
      iVar1 = param_1[1];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      if (*(int *)(iVar3 + 0x180) != 0) {
        FUN_00401960();
      }
      *(int *)(iVar3 + 0x180) = iVar1;
      FUN_005668b0(0,1);
      FUN_00566b50();
      FUN_00566ed0();
      FUN_005668b0(0,1);
      iVar3 = thunk_FUN_00479a60(0x1f0);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0045c560();
      }
      param_1[0x10] = iVar3;
      if (iVar3 != 0) {
        uStack_10 = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x1dc) = 0x3f800000;
        uStack_c = 0;
        *(undefined4 *)(iVar3 + 0x1e0) = 0;
        uStack_8 = 0;
        *(undefined4 *)(iVar3 + 0x1e4) = 0;
        uStack_4 = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x1e8) = 0x3f800000;
        FUN_0045c840(1,0);
        if ((char)param_1[0xf] != '\0') {
          if (*(char *)(param_1[0x10] + 0xd4) != '\0') {
            iStack_14 = param_1[2] + 0x184;
            piVar4 = (int *)(param_1[0x10] + 0x90);
            iVar3 = 3;
            do {
              iVar1 = *piVar4;
              if (iVar1 != 0) {
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              }
              iStack_18 = iVar1;
              FUN_0041b1e0(&iStack_18);
              if (iStack_18 != 0) {
                FUN_00401960();
              }
              *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 1;
              piVar4 = piVar4 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
      }
      FUN_00496aa0(DAT_00655eb4,*(undefined4 *)(param_1[5] + 4));
      (**(code **)(*param_1 + 0x48))(param_1 + 0x1f);
      return 1;
    }
    return 0;
  }
  return 0;
}


