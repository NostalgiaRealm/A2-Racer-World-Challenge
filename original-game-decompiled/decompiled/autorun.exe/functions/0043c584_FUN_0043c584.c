
/* ==== FUN_0043c584 @ 0043c584 ==== 
 * signature: undefined __register FUN_0043c584(int * param_1, uint * param_2, undefined4 param_3)
 * body: 0043c584-0043c7d9;0043c7fe-0043c8dd
 */

void FUN_0043c584(int *param_1,uint *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  HANDLE pvVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  HWND pHVar8;
  HDC hdc;
  int *piVar9;
  int iVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  
  uVar2 = *param_2;
  if ((int)uVar2 < 0x47) {
    if (uVar2 == 0x46) {
      if ((*(ushort *)(param_1 + 8) & 0x11) == 1) {
        if (((byte)((char)param_1[0x86] - 1U) < 2) && (*(char *)((int)param_1 + 0x213) != '\x02')) {
          *(uint *)(param_2[2] + 0x18) = *(uint *)(param_2[2] + 0x18) | 2;
        }
        if ((((char)param_1[0x86] == '\x01') || ((char)param_1[0x86] == '\x03')) &&
           ((*(char *)((int)param_1 + 0x211) == '\x02' ||
            (*(char *)((int)param_1 + 0x211) == '\x05')))) {
          uVar2 = param_2[2];
          puVar1 = (uint *)(uVar2 + 0x18);
          *puVar1 = *puVar1 | 1;
          FUN_0043c929(uVar2,CONCAT22((short)((uint)param_2 >> 0x10),1),param_3);
          return;
        }
      }
    }
    else if (uVar2 - 6 < 3) {
      if (DAT_00449854 == '\0') {
        return;
      }
      if ((*param_2 == 7) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
        pHVar8 = (HWND)0x0;
        if (*(char *)((int)param_1 + 0x217) == '\x02') {
          pvVar3 = FUN_0043ccf4((int)param_1);
          param_3 = extraout_ECX;
          if (pvVar3 != (HANDLE)0x0) {
            piVar4 = FUN_0043ccf4((int)param_1);
            pHVar8 = (HWND)FUN_0042aafc(piVar4);
            param_3 = extraout_ECX_00;
          }
        }
        else {
          piVar4 = (int *)param_1[0x82];
          if ((piVar4 != (int *)0x0) && (piVar4 != param_1)) {
            pHVar8 = (HWND)FUN_0042aafc(piVar4);
            param_3 = extraout_ECX_01;
          }
        }
        if (pHVar8 != (HWND)0x0) {
          pcStack_2c = (code *)0x43c644;
          SetFocus(pHVar8);
          return;
        }
      }
    }
    else if (uVar2 == 0x2b) {
      piVar4 = (int *)param_2[2];
      if (((*piVar4 == 1) && (param_1[0x8c] != 0)) &&
         (piVar7 = (int *)FUN_00435f3c(param_1[0x8c]), param_3 = extraout_ECX_04,
         piVar7 != (int *)0x0)) {
        piVar6 = FUN_00417024((int *)&PTR_FUN_00420338,'\x01',extraout_ECX_04);
        pcStack_2c = thunk_FUN_00403480;
        uStack_30 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_30;
        iVar10 = SaveDC((HDC)piVar4[6]);
        uVar5 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffffc4;
        FUN_0041769c(piVar6,piVar4[6]);
        FUN_0041753c((int)piVar6);
        FUN_00437388(piVar7,(int)piVar6,piVar4 + 7,
                     CONCAT22((short)((uint)piVar4 >> 0x10),(short)piVar4[4]));
        *in_FS_OFFSET = uVar5;
        FUN_0041769c(piVar6,0);
        RestoreDC((HDC)piVar4[6],iVar10);
        return;
      }
    }
    else {
      if (uVar2 - 0x2c != 0) {
        FUN_0043c929(uVar2 - 0x2c,param_2,param_3);
        return;
      }
      piVar4 = (int *)param_2[2];
      if (((*piVar4 == 1) && (param_1[0x8c] != 0)) &&
         (piVar7 = (int *)FUN_00435f3c(param_1[0x8c]), param_3 = extraout_ECX_05,
         piVar7 != (int *)0x0)) {
        pHVar8 = (HWND)FUN_0042aafc(param_1);
        pcStack_2c = (code *)0x43c845;
        hdc = GetWindowDC(pHVar8);
        pcStack_2c = thunk_FUN_00403480;
        uStack_30 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_30;
        piVar9 = FUN_00417024((int *)&PTR_FUN_00420338,'\x01',extraout_ECX_06);
        *in_FS_OFFSET = &stack0xffffffc4;
        iVar10 = SaveDC(hdc);
        *in_FS_OFFSET = &stack0xffffffb8;
        FUN_0041769c(piVar9,(int)hdc);
        FUN_0041753c((int)piVar9);
        piVar6 = piVar4 + 4;
        FUN_0043481c(piVar7,piVar9,piVar4 + 3,piVar6);
        *in_FS_OFFSET = piVar6;
        FUN_0041769c(piVar9,0);
        RestoreDC(hdc,iVar10);
        return;
      }
    }
  }
  else if (uVar2 == 0xb01a) {
    if (param_1[0x24] != 0) {
      uVar5 = FUN_00402f3c(param_1,param_2,param_3);
      FUN_0043c929(uVar5,extraout_EDX_00,extraout_ECX_03);
      return;
    }
  }
  else {
    if (uVar2 - 0xb01b != 0) {
      FUN_0043c929(uVar2 - 0xb01b,param_2,param_3);
      return;
    }
    if (param_1[0x24] != 0) {
      uVar5 = FUN_00402f3c(param_1,param_2,param_3);
      FUN_0043c929(uVar5,extraout_EDX,extraout_ECX_02);
      return;
    }
  }
  FUN_00428494(param_1,param_2,param_3);
  return;
}


