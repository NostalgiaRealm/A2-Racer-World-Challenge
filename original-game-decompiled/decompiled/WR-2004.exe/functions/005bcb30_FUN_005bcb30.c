
/* ==== FUN_005bcb30 @ 005bcb30 ==== 
 * signature: undefined FUN_005bcb30(void)
 * body: 005bcb30-005bcf20
 */

undefined4 * __fastcall FUN_005bcb30(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int unaff_EBX;
  int *piVar9;
  int *unaff_retaddr;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  piVar9 = param_1 + 0x7f;
  *piVar9 = (int)&PTR_FUN_00613f78;
  param_1[0x81] = 0x25;
  param_1[0x80] = 0;
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x94);
  param_1[0x82] = puVar4;
  for (uVar7 = param_1[0x81] & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  param_1[0x83] = 0;
  iVar2 = DAT_00658898;
  local_18 = *(int *)(DAT_00658898 + 0x18);
  iVar8 = (**(code **)(*piVar9 + 4))(local_18);
  puVar4 = *(undefined4 **)(param_1[0x82] + iVar8 * 4);
  iVar8 = iVar2;
  for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[2]) {
    cVar3 = (**(code **)(*piVar9 + 8))(local_1c,*puVar4);
    if (cVar3 != '\0') goto LAB_005bcc90;
    iVar8 = local_18;
  }
  iVar5 = thunk_FUN_00479a60(0x48);
  if (iVar5 == 0) {
    local_20 = 0;
  }
  else {
    *(undefined4 *)(iVar5 + 0x44) = 0;
    FUN_005b7110(iVar8);
    local_20 = extraout_ECX;
  }
  uVar1 = *(undefined4 *)(iVar8 + 0x18);
  local_18 = (**(code **)(*piVar9 + 4))(uVar1);
  puVar4 = *(undefined4 **)(param_1[0x82] + local_18 * 4);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      uVar6 = FUN_004799e0(0xc);
      (**(code **)(*piVar9 + 0xc))(uVar6,uVar1,unaff_EBX);
      *(undefined4 *)(unaff_EBX + 8) = *(undefined4 *)(param_1[0x82] + iVar2 * 4);
      *(int *)(param_1[0x82] + iVar2 * 4) = unaff_EBX;
      param_1[0x80] = param_1[0x80] + 1;
LAB_005bcc90:
      cVar3 = FUN_005b7110(local_18);
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x84) = 1;
      }
      if (extraout_ECX_00 != param_1[0x83]) {
        *(undefined1 *)(param_1 + 0x84) = 1;
        param_1[0x83] = extraout_ECX_00;
      }
      *(undefined1 *)(param_1 + 0x84) = 1;
      *param_1 = 1;
      param_1[1] = unaff_retaddr;
      (**(code **)(*unaff_retaddr + 4))(unaff_retaddr);
      param_1[0x44] = 5;
      param_1[0x4d] = 5;
      param_1[0x6b] = 5;
      param_1[0x73] = 5;
      param_1[0x58] = 0;
      param_1[0x59] = 0;
      param_1[0x5a] = 0;
      param_1[0x51] = 0;
      param_1[0x52] = 0;
      param_1[0x3e] = 2;
      param_1[0x3f] = 1;
      param_1[0x40] = 3;
      param_1[0x41] = 4;
      param_1[0x42] = 9;
      param_1[0x43] = 10;
      param_1[0x45] = 6;
      param_1[0x46] = 7;
      param_1[0x47] = 8;
      param_1[0x48] = 0xb;
      param_1[0x57] = 0;
      param_1[0x49] = 8;
      param_1[0x4a] = 2;
      param_1[0x4b] = 3;
      param_1[0x4c] = 4;
      param_1[0x4e] = 6;
      param_1[0x4f] = 7;
      param_1[0x50] = 1;
      param_1[0x6e] = 8;
      param_1[0x68] = 2;
      param_1[0x69] = 3;
      param_1[0x6a] = 4;
      param_1[0x6c] = 6;
      param_1[0x6d] = 7;
      param_1[0x67] = 1;
      param_1[0x6f] = 1;
      param_1[0x70] = 2;
      param_1[0x71] = 3;
      param_1[0x72] = 4;
      param_1[0x74] = 6;
      param_1[0x75] = 2;
      param_1[0x77] = 2;
      param_1[0x79] = 3;
      param_1[0x7b] = 1;
      param_1[0x76] = 3;
      param_1[0x78] = 3;
      param_1[0x7a] = 2;
      param_1[0x7c] = 1;
      param_1[0x7d] = 2;
      param_1[0x7e] = 0;
      param_1[0x5b] = 0xbf800000;
      param_1[0x5c] = 0xbf800000;
      param_1[0x5d] = 0;
      param_1[0x5e] = 0;
      param_1[0x5f] = 0;
      param_1[0x60] = 0;
      param_1[0x61] = 0x3f800000;
      param_1[99] = 0;
      param_1[0x85] = 8;
      param_1[0x86] = 2;
      param_1[0x87] = 3;
      param_1[0x88] = 4;
      param_1[0x89] = 5;
      param_1[0x8c] = 1;
      param_1[0x8a] = 6;
      param_1[0x8b] = 7;
      param_1[0x8d] = 4;
      piVar9 = param_1 + 2;
      for (iVar8 = 0x3b; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar9 = *unaff_retaddr;
        unaff_retaddr = unaff_retaddr + 1;
        piVar9 = piVar9 + 1;
      }
      param_1[0x3d] = 0;
      *(undefined1 *)(param_1 + 0x8e) = 0;
      return param_1;
    }
    cVar3 = (**(code **)(*piVar9 + 8))(uVar1,*puVar4);
    if (cVar3 != '\0') {
      (**(code **)(*piVar9 + 0x10))(puVar4);
      (**(code **)(*piVar9 + 0xc))(puVar4,unaff_EBX,puVar4);
      goto LAB_005bcc90;
    }
    puVar4 = (undefined4 *)puVar4[2];
    uVar1 = local_20;
  } while( true );
}


