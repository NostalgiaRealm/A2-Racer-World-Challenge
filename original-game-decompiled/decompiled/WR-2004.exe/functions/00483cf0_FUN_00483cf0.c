
/* ==== FUN_00483cf0 @ 00483cf0 ==== 
 * signature: undefined FUN_00483cf0(void)
 * body: 00483cf0-004840de
 */

void __thiscall
FUN_00483cf0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
            undefined1 param_6)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  CRect *this;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar9;
  CRect *pCVar10;
  int *piVar11;
  int local_28;
  int iStack_24;
  CRect *local_20;
  int local_1c;
  undefined4 local_18 [2];
  undefined1 local_10;
  undefined1 auStack_c [4];
  int iStack_8;
  undefined1 uStack_4;
  
  local_1c = param_1;
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar9 = thunk_FUN_00479a60(0x24);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_0058da80(4,param_2,param_3,param_4);
    }
    FUN_00407be0(*(undefined4 *)(*param_5 + 0x1420));
    FUN_00407be0(*(undefined4 *)(*param_5 + 0x1424));
    piVar11 = *(int **)(*param_5 + 0x1428);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x2c))(piVar11);
      FUN_004f72f0(piVar11);
    }
    piVar11 = *(int **)(*param_5 + 0x142c);
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x2c))(piVar11);
      FUN_004f72f0(piVar11);
    }
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    iStack_24 = iVar9;
    FUN_004bf620(&iStack_24);
    uVar7 = *(ushort *)(param_1 + 0x60) + 1;
    iStack_8 = 0;
    uStack_4 = param_6;
    if (*(ushort *)(param_1 + 0x62) < uVar7) {
      uVar8 = FUN_004bf5f0(uVar7);
      FUN_0048bb20(uVar8);
    }
    if (*(int *)(param_1 + 0x5c) + (uint)*(ushort *)(param_1 + 0x60) * 0xc != 0) {
      FUN_004ddfa0(auStack_c);
    }
    *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
    if (iStack_8 != 0) {
      FUN_00401960();
    }
    FUN_0048ba30();
    if (iStack_24 != 0) {
      FUN_00401960();
    }
  }
  else if (*(int *)(param_1 + 0x6c) == 1) {
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x30);
    puVar4 = (undefined4 *)thunk_FUN_00479a60(0x20);
    this = (CRect *)thunk_FUN_00479a60(0x40);
    local_20 = this;
    if (this == (CRect *)0x0) {
      pCVar10 = (CRect *)0x0;
    }
    else {
      iVar9 = 4;
      do {
        CRect::CRect(this,0,0,0,0);
        this = this + 0x10;
        iVar9 = iVar9 + -1;
        pCVar10 = local_20;
      } while (iVar9 != 0);
    }
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    puVar3[9] = param_2[6];
    puVar3[10] = param_2[7];
    puVar3[0xb] = param_2[8];
    puVar3[6] = param_2[9];
    puVar3[7] = param_2[10];
    puVar3[8] = param_2[0xb];
    *puVar4 = *param_3;
    puVar4[1] = param_3[1];
    puVar4[2] = param_3[2];
    puVar4[3] = param_3[3];
    puVar4[6] = param_3[4];
    puVar4[7] = param_3[5];
    puVar4[4] = param_3[6];
    puVar4[5] = param_3[7];
    *(undefined4 *)pCVar10 = *param_4;
    *(undefined4 *)(pCVar10 + 4) = param_4[1];
    *(undefined4 *)(pCVar10 + 8) = param_4[2];
    *(undefined4 *)(pCVar10 + 0xc) = param_4[3];
    *(undefined4 *)(pCVar10 + 0x10) = param_4[4];
    *(undefined4 *)(pCVar10 + 0x14) = param_4[5];
    *(undefined4 *)(pCVar10 + 0x18) = param_4[6];
    *(undefined4 *)(pCVar10 + 0x1c) = param_4[7];
    *(undefined4 *)(pCVar10 + 0x30) = param_4[8];
    *(undefined4 *)(pCVar10 + 0x34) = param_4[9];
    *(undefined4 *)(pCVar10 + 0x38) = param_4[10];
    *(undefined4 *)(pCVar10 + 0x3c) = param_4[0xb];
    *(undefined4 *)(pCVar10 + 0x20) = param_4[0xc];
    *(undefined4 *)(pCVar10 + 0x24) = param_4[0xd];
    *(undefined4 *)(pCVar10 + 0x28) = param_4[0xe];
    *(undefined4 *)(pCVar10 + 0x2c) = param_4[0xf];
    puVar5 = (undefined2 *)thunk_FUN_00479a60(2);
    *puVar5 = 4;
    puVar6 = (undefined2 *)thunk_FUN_00479a60(8);
    *puVar6 = 0;
    puVar6[1] = 1;
    puVar6[2] = 2;
    puVar6[3] = 3;
    iVar9 = thunk_FUN_00479a60(0x104);
    if (iVar9 == 0) {
      iVar9 = 0;
      uVar8 = extraout_ECX;
    }
    else {
      iVar9 = FUN_005aa3b0(4,puVar3,0,pCVar10,puVar4,2,1,puVar5,puVar6);
      uVar8 = extraout_ECX_00;
    }
    FUN_0041b5b0(*(undefined4 *)(*param_5 + 0x1420));
    FUN_0041b0c0(uVar8);
    iVar2 = *(int *)(*param_5 + 0x1424);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    FUN_0041b0c0(iVar2);
    iVar2 = *(int *)(*param_5 + 0x1428);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    FUN_0041b0c0(iVar2);
    iVar2 = *(int *)(*param_5 + 0x142c);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    FUN_0041b0c0(iVar2);
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    local_18[0] = 0;
    local_28 = iVar9;
    FUN_004bf620(&local_28);
    iVar9 = local_1c;
    piVar11 = (int *)(local_1c + 0x5c);
    uVar7 = *(ushort *)(local_1c + 0x60) + 1;
    local_10 = param_6;
    if (*(ushort *)(local_1c + 0x62) < uVar7) {
      uVar8 = FUN_004bf5f0(uVar7);
      FUN_0048bb20(uVar8);
    }
    if (*piVar11 + (uint)*(ushort *)(iVar9 + 0x60) * 0xc != 0) {
      FUN_004ddfa0(local_18);
    }
    psVar1 = (short *)(iVar9 + 0x60);
    *psVar1 = *psVar1 + 1;
    FUN_0048ba30();
    FUN_0048ba30();
    FUN_0048ba30();
    return;
  }
  return;
}


