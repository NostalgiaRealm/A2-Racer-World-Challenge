
/* ==== FUN_0042f920 @ 0042f920 ==== 
 * signature: undefined FUN_0042f920(void)
 * body: 0042f920-0042faae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f920(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  int local_28;
  uint *local_24;
  int local_20;
  undefined4 local_1c;
  int local_14;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar7 = *(uint *)(iVar3 + 0x14) >> 8 & 3;
  uVar4 = *(undefined4 *)(iVar3 + 0x28 + uVar7 * 0x1c);
  iVar1 = iVar3 + 0x18 + uVar7 * 0x1c;
  uVar7 = *(uint *)(iVar1 + 0x14);
  iVar3 = iVar3 + 0x18 + ((*(uint *)(iVar3 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c;
  uVar5 = *(uint *)(iVar3 + 0x14);
  puVar8 = (uint *)(uVar7 & 0xfffffff0) + ((*(uint *)(uVar7 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_24 = puVar8;
  local_20 = FUN_0042f810();
  local_28 = *puVar8 + (int)puVar8;
  uVar6 = *(undefined4 *)(iVar3 + 0x10);
  puVar8 = (uint *)(uVar5 & 0xfffffff0) + ((*(uint *)(uVar5 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_1c = uVar4;
  local_10 = puVar8;
  local_c = FUN_0042f810();
  local_14 = *puVar8 + (int)puVar8;
  *(undefined4 *)(param_1 + 0x28) = 0;
  sVar2 = *(short *)(iVar1 + 0x1a);
  local_8 = uVar6;
  if (sVar2 == 0) {
    sVar2 = *(short *)(iVar3 + 0x1a);
    if (sVar2 == 0) {
      FUN_0042e170(uVar7,uVar5,&local_28,&local_14);
    }
    else if (sVar2 == 1) {
      FUN_0042eb60(uVar7,uVar5,&local_28,&local_14);
    }
    else if (sVar2 == 2) {
      FUN_0042d440(uVar7,uVar5,&local_28,&local_14);
    }
    else {
      _DAT_00000000 = 0;
    }
  }
  else if (sVar2 == 1) {
    if (*(short *)(iVar3 + 0x1a) == 1) {
      FUN_0042dbb0(uVar7,uVar5,&local_28,&local_14);
    }
    else {
      _DAT_00000000 = 0;
    }
  }
  else {
    _DAT_00000000 = 0;
  }
  *(int *)(local_20 + 4) = *(int *)(local_20 + 4) + -1;
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + -1;
  return;
}


