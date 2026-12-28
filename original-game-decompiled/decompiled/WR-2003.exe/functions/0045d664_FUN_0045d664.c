
/* ==== FUN_0045d664 @ 0045d664 ==== 
 * signature: undefined FUN_0045d664(void)
 * body: 0045d664-0045d66f
 */

undefined4 __thiscall
FUN_0045d664(int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            code *param_6,undefined4 param_7,char param_8)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  int *piVar5;
  int unaff_ESI;
  undefined1 in_CF;
  bool in_OF;
  int unaff_retaddr;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = *(byte *)(unaff_ESI + -0x3d);
  *(byte *)(unaff_ESI + -0x3d) = (byte)(CONCAT11(in_CF,bVar1) >> 7) | bVar1 << 2;
  if (in_OF) {
    *(char *)(param_4 + 0x52102454) = *(char *)(param_4 + 0x52102454) + param_8;
    (*param_6)();
    (*param_6)();
    *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x5c);
    return *(undefined4 *)(param_2 + 0x44);
  }
  *(int *)(unaff_retaddr + -0x3d) = *(int *)(unaff_retaddr + -0x3d) + unaff_EBX;
  uVar3 = (**(code **)(*param_1 + 0x80))();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uVar3 = (**(code **)(*param_1 + 0x84))();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  uVar3 = (**(code **)(*param_1 + 0x7c))();
  if ((char)uVar3 != '\0') {
    iVar4 = param_1[3];
    iVar2 = param_1[2];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if (*(int *)(iVar2 + 0x1b4) != 0) {
      FUN_004019a0();
    }
    *(int *)(iVar2 + 0x1b4) = iVar4;
    iVar4 = param_1[2];
    iVar2 = param_1[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(iVar4 + 0x180) != 0) {
      FUN_004019a0();
    }
    *(int *)(iVar4 + 0x180) = iVar2;
    FUN_0056bf90(0,1);
    FUN_0056c210();
    FUN_0056c5a0();
    FUN_0056bf90(0,1);
    iVar4 = FUN_00423d90(0x1f0);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0045e0e0();
    }
    param_1[0x10] = iVar4;
    if (iVar4 != 0) {
      uStack_c = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x1dc) = 0x3f800000;
      uStack_8 = 0;
      *(undefined4 *)(iVar4 + 0x1e0) = 0;
      uStack_4 = 0;
      *(undefined4 *)(iVar4 + 0x1e4) = 0;
      *(undefined4 *)(iVar4 + 0x1e8) = 0x3f800000;
      FUN_0045e3e0(1,0);
      if ((char)param_1[0xf] != '\0') {
        if (*(char *)(param_1[0x10] + 0xd4) != '\0') {
          iStack_10 = param_1[2] + 0x184;
          piVar5 = (int *)(param_1[0x10] + 0x90);
          iVar4 = 3;
          do {
            iVar2 = *piVar5;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            }
            iStack_14 = iVar2;
            FUN_0041b770(&iStack_14);
            if (iStack_14 != 0) {
              FUN_004019a0();
            }
            *(byte *)(iVar2 + 0x1c) = *(byte *)(iVar2 + 0x1c) | 1;
            piVar5 = piVar5 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
    }
    FUN_00498e90(DAT_006643b4,*(undefined4 *)(param_1[5] + 4));
    (**(code **)(*param_1 + 0x48))(param_1 + 0x1f);
    return 1;
  }
  return uVar3;
}


