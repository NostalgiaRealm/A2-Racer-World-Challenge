
/* ==== FUN_005c8260 @ 005c8260 ==== 
 * signature: undefined FUN_005c8260(void)
 * body: 005c8260-005c862d
 */

undefined4 * __fastcall FUN_005c8260(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar7;
  int *unaff_retaddr;
  undefined4 local_1c;
  int local_18;
  
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  piVar7 = param_1 + 0x7f;
  *piVar7 = (int)&PTR_FUN_0061fe58;
  param_1[0x81] = 0x25;
  param_1[0x80] = 0;
  puVar2 = (undefined4 *)FUN_00423d90(0x94);
  param_1[0x82] = puVar2;
  for (uVar5 = param_1[0x81] & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  param_1[0x83] = 0;
  iVar6 = DAT_00666f08;
  local_18 = *(int *)(DAT_00666f08 + 0x18);
  iVar3 = (**(code **)(*piVar7 + 4))(local_18);
  for (puVar2 = *(undefined4 **)(param_1[0x82] + iVar3 * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    cVar1 = (**(code **)(*piVar7 + 8))(local_1c,*puVar2);
    if (cVar1 != '\0') {
      iVar3 = puVar2[1];
      goto LAB_005c839f;
    }
  }
  iVar3 = FUN_00423d90(0x48);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x44) = 0;
    FUN_005c2870(local_18);
  }
  local_18 = (**(code **)(*piVar7 + 4))(*(undefined4 *)(local_18 + 0x18));
  puVar2 = *(undefined4 **)(param_1[0x82] + local_18 * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      iVar4 = FUN_0047bb40(0xc);
      (**(code **)(*piVar7 + 0xc))(iVar4,iVar3,unaff_EBP);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1[0x82] + iVar6 * 4);
      *(int *)(param_1[0x82] + iVar6 * 4) = iVar4;
      param_1[0x80] = param_1[0x80] + 1;
LAB_005c839f:
      cVar1 = FUN_005c2870(local_18);
      if (cVar1 != '\0') {
        *(undefined1 *)(param_1 + 0x84) = 1;
      }
      if (iVar3 != param_1[0x83]) {
        *(undefined1 *)(param_1 + 0x84) = 1;
        param_1[0x83] = iVar3;
      }
      *(undefined1 *)(param_1 + 0x84) = 1;
      *param_1 = 1;
      param_1[1] = unaff_retaddr;
      (**(code **)(*unaff_retaddr + 4))(unaff_retaddr);
      param_1[0x51] = 0;
      param_1[0x52] = 0;
      param_1[0x3e] = 2;
      param_1[0x3f] = 1;
      param_1[0x40] = 3;
      param_1[0x41] = 4;
      param_1[0x42] = 9;
      param_1[0x43] = 10;
      param_1[0x44] = 5;
      param_1[0x45] = 6;
      param_1[0x46] = 7;
      param_1[0x47] = 8;
      param_1[0x48] = 0xb;
      param_1[0x57] = 0;
      param_1[0x49] = 8;
      param_1[0x4a] = 2;
      param_1[0x4b] = 3;
      param_1[0x4c] = 4;
      param_1[0x4d] = 5;
      param_1[0x4e] = 6;
      param_1[0x4f] = 7;
      param_1[0x50] = 1;
      param_1[0x6e] = 8;
      param_1[0x68] = 2;
      param_1[0x69] = 3;
      param_1[0x6a] = 4;
      param_1[0x6b] = 5;
      param_1[0x6c] = 6;
      param_1[0x6d] = 7;
      param_1[0x67] = 1;
      param_1[0x6f] = 1;
      param_1[0x70] = 2;
      param_1[0x71] = 3;
      param_1[0x72] = 4;
      param_1[0x73] = 5;
      param_1[0x58] = 0;
      param_1[0x59] = 0;
      param_1[0x5a] = 0;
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
      piVar7 = param_1 + 2;
      for (iVar6 = 0x3b; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar7 = *unaff_retaddr;
        unaff_retaddr = unaff_retaddr + 1;
        piVar7 = piVar7 + 1;
      }
      param_1[0x3d] = 0;
      *(undefined1 *)(param_1 + 0x8e) = 0;
      return param_1;
    }
    cVar1 = (**(code **)(*piVar7 + 8))(iVar3,*puVar2);
    if (cVar1 != '\0') {
      (**(code **)(*piVar7 + 0x10))(puVar2);
      (**(code **)(*piVar7 + 0xc))(puVar2,unaff_EBP,unaff_ESI);
      goto LAB_005c839f;
    }
    puVar2 = (undefined4 *)puVar2[2];
  } while( true );
}


