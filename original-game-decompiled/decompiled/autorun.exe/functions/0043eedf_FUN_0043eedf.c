
/* ==== FUN_0043eedf @ 0043eedf ==== 
 * signature: undefined __register FUN_0043eedf(void)
 * body: 0043eedf-0043f242
 */

void FUN_0043eedf(void)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  WPARAM WVar7;
  HWND pHVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar9;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  UINT Msg;
  LPARAM lParam;
  
  if ((*(char *)(*(int *)(unaff_EBP + -4) + 0x218) == '\x04') ||
     ((*(char *)(*(int *)(unaff_EBP + -4) + 0x218) == '\x06' &&
      (*(char *)(*(int *)(unaff_EBP + -4) + 0x217) == '\x01')))) {
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x217) == '\x01') {
      iVar3 = FUN_004244a0(*(int **)(DAT_0044a7c8 + 0x38));
      uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
      iVar3 = (int)uVar9 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar9 & 1) != 0);
      }
      iVar4 = FUN_004244e4(*(int **)(DAT_0044a7c8 + 0x38));
      uVar9 = iVar4 - *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
      iVar4 = (int)uVar9 >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
      }
    }
    else {
      iVar3 = FUN_004404b0();
      uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
      iVar3 = (int)uVar9 >> 1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + (uint)((uVar9 & 1) != 0);
      }
      iVar4 = FUN_004404a4();
      uVar9 = iVar4 - *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
      iVar4 = (int)uVar9 >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
      }
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x7c))
              (*(int **)(unaff_EBP + -4),iVar3,iVar4,
               *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x3c),
               *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x38));
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x47) != '\0') {
      FUN_0043d3cc(*(int **)(unaff_EBP + -4));
    }
  }
  else {
    cVar2 = *(char *)(*(int *)(unaff_EBP + -4) + 0x218);
    if ((byte)(cVar2 - 6U) < 2) {
      iVar3 = *(int *)(DAT_0044a7c8 + 0x38);
      if (*(char *)(*(int *)(unaff_EBP + -4) + 0x218) == '\a') {
        uVar5 = FUN_00402ed8(*(int **)(*(int *)(unaff_EBP + -4) + 4),(int)&PTR_FUN_00438804);
        if ((char)uVar5 != '\0') {
          iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
        }
      }
      if (iVar3 == 0) {
        iVar3 = FUN_004404b0();
        uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
        iVar4 = (int)uVar9 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
        }
        iVar3 = FUN_004404a4();
        uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
        iVar6 = (int)uVar9 >> 1;
        if (iVar6 < 0) {
          iVar6 = iVar6 + (uint)((uVar9 & 1) != 0);
        }
      }
      else {
        uVar9 = *(int *)(iVar3 + 0x38) - *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
        iVar4 = (int)uVar9 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
        }
        iVar4 = iVar4 + *(int *)(iVar3 + 0x30);
        uVar9 = *(int *)(iVar3 + 0x3c) - *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
        iVar6 = (int)uVar9 >> 1;
        if (iVar6 < 0) {
          iVar6 = iVar6 + (uint)((uVar9 & 1) != 0);
        }
        iVar6 = iVar6 + *(int *)(iVar3 + 0x34);
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      (**(code **)(**(int **)(unaff_EBP + -4) + 0x7c))
                (*(int **)(unaff_EBP + -4),iVar4,iVar6,
                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x3c),
                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x38));
      if (*(char *)(*(int *)(unaff_EBP + -4) + 0x47) != '\0') {
        FUN_0043d3cc(*(int **)(unaff_EBP + -4));
      }
    }
    else if (cVar2 == '\x05') {
      if (*(char *)(*(int *)(unaff_EBP + -4) + 0x217) == '\x01') {
        iVar3 = FUN_004244a0(*(int **)(DAT_0044a7c8 + 0x38));
        uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
        iVar3 = (int)uVar9 >> 1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + (uint)((uVar9 & 1) != 0);
        }
        iVar4 = FUN_004244e4(*(int **)(DAT_0044a7c8 + 0x38));
        uVar9 = iVar4 - *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
        iVar4 = (int)uVar9 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
        }
      }
      else {
        iVar3 = FUN_004404e0();
        uVar9 = iVar3 - *(int *)(*(int *)(unaff_EBP + -4) + 0x38);
        iVar3 = (int)uVar9 >> 1;
        if (iVar3 < 0) {
          iVar3 = iVar3 + (uint)((uVar9 & 1) != 0);
        }
        iVar4 = FUN_004404d4();
        uVar9 = iVar4 - *(int *)(*(int *)(unaff_EBP + -4) + 0x3c);
        iVar4 = (int)uVar9 >> 1;
        if (iVar4 < 0) {
          iVar4 = iVar4 + (uint)((uVar9 & 1) != 0);
        }
      }
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      (**(code **)(**(int **)(unaff_EBP + -4) + 0x7c))
                (*(int **)(unaff_EBP + -4),iVar3,iVar4,
                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x3c),
                 *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x38));
    }
  }
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x218) = 0;
  if (*(char *)(*(int *)(unaff_EBP + -4) + 0x217) == '\x01') {
    if (*(char *)(*(int *)(unaff_EBP + -4) + 0x213) == '\x02') {
      lParam = 0;
      WVar7 = FUN_0042aafc(*(int **)(unaff_EBP + -4));
      SendMessageA(*(HWND *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x23c),0x223,WVar7,lParam);
      iVar3 = 3;
      pHVar8 = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
      ShowWindow(pHVar8,iVar3);
    }
    else {
      iVar3 = *(int *)(&DAT_004498fc + (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x213) * 4);
      pHVar8 = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
      ShowWindow(pHVar8,iVar3);
      uVar9 = *(uint *)(*(int *)(unaff_EBP + -4) + 0x38) |
              *(int *)(*(int *)(unaff_EBP + -4) + 0x3c) << 0x10;
      WVar7 = 0;
      Msg = 5;
      pHVar8 = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
      CallWindowProcA(DefMDIChildProcA,pHVar8,Msg,WVar7,uVar9);
      FUN_00424c70(*(int **)(unaff_EBP + -4),extraout_EDX,extraout_ECX);
    }
    SendMessageA(*(HWND *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x23c),0x234,0,0);
  }
  else {
    iVar3 = *(int *)(&DAT_004498fc + (uint)*(byte *)(*(int *)(unaff_EBP + -4) + 0x213) * 4);
    pHVar8 = (HWND)FUN_0042aafc(*(int **)(unaff_EBP + -4));
    ShowWindow(pHVar8,iVar3);
  }
  *in_FS_OFFSET = in_stack_00000000;
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2cc);
  *pbVar1 = *pbVar1 & 0xfb;
  return;
}


