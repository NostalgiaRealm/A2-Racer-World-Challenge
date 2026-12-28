
/* ==== FUN_0049bb60 @ 0049bb60 ==== 
 * signature: undefined FUN_0049bb60(void)
 * body: 0049bb60-0049bcfd
 */

void __thiscall FUN_0049bb60(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 unaff_EBX;
  int iVar4;
  undefined4 *unaff_EBP;
  int iVar5;
  float10 fVar6;
  undefined1 local_28 [4];
  float local_24;
  int iStack_4;
  
  if (param_2 != *(int *)(param_1 + 0x60)) {
    if ((*(int *)(param_1 + 0x60) != 0) && (iVar4 = 0, *(short *)(param_1 + 0xc) != 0)) {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 8);
        }
        if ((iVar5 != 0) && (iVar1 = *(int *)(iVar5 + 0x2c), iVar1 != 0)) {
          FUN_0049e3d0(0);
          *(int *)(iVar5 + 0x2c) = iVar1;
          FUN_0049d450(iVar5);
          *(undefined4 *)(iVar5 + 0x2c) = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc));
    }
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x60) + 4);
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        FUN_00401e00();
      }
    }
    *(int *)(param_1 + 0x60) = param_2;
    if (param_2 != 0) {
      FUN_00404690();
      FUN_0048b790();
      uVar2 = FUN_00404680();
      FUN_0041b5b0(uVar2);
      piVar3 = (int *)FUN_0048b790();
      FUN_00479d00();
      fVar6 = (float10)FUN_00479d40();
      local_24 = (float)fVar6;
      iVar4 = *piVar3;
      uVar2 = extraout_ECX;
      FUN_004bf620(local_28);
      (**(code **)(iVar4 + 4))(uVar2,param_3);
      fVar6 = (float10)FUN_00479d40(unaff_EBX);
      FUN_0049bd00((float)fVar6);
      *(undefined1 *)((int)piVar3 + 0xd) = 1;
      if ((unaff_EBP != (undefined4 *)0x0) &&
         (iVar4 = unaff_EBP[1], unaff_EBP[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        (**(code **)*unaff_EBP)(1);
      }
      iVar4 = 0;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(iVar5 + 8);
          }
          if (((iVar5 != 0) && (*(int *)(iVar5 + 0x28) != 0)) &&
             (piVar3 = *(int **)(*(int *)(iVar5 + 0x28) + 0x60), piVar3 != (int *)0x0)) {
            FUN_0049e3d0(piVar3);
            if ((*(int *)(iVar5 + 0x6c) != 0) && (*(int *)(iVar5 + 0x30) != 0)) {
              (**(code **)(*piVar3 + 0x28))(iVar5);
            }
            FUN_0049e3d0(*(undefined4 *)(*(int *)(iVar5 + 0x28) + 0x60));
          }
          iVar4 = iVar4 + 1;
          param_2 = iStack_4;
        } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
    }
    *(int *)(*(int *)(param_1 + 0x58) + 4) = param_2;
  }
  return;
}


