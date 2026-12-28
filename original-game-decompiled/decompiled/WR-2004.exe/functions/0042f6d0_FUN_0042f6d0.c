
/* ==== FUN_0042f6d0 @ 0042f6d0 ==== 
 * signature: undefined FUN_0042f6d0(void)
 * body: 0042f6d0-0042f843
 */

void FUN_0042f6d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int local_28;
  uint *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = *param_1;
  iVar7 = (*(uint *)(iVar1 + 0x14) >> 8 & 3) * 0x1c;
  uVar2 = *(uint *)(iVar7 + 0x2c + iVar1);
  iVar7 = iVar7 + 0x18 + iVar1;
  uVar3 = *(undefined4 *)(iVar7 + 0x10);
  iVar1 = ((*(uint *)(iVar1 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c + 0x18 + iVar1;
  uVar4 = *(undefined4 *)(iVar1 + 0x10);
  uVar5 = *(uint *)(iVar1 + 0x14);
  puVar6 = (uint *)(uVar2 & 0xfffffff0) + ((*(uint *)(uVar2 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_24 = puVar6;
  local_20 = FUN_0042eb20();
  local_28 = *puVar6 + (int)puVar6;
  puVar6 = (uint *)(uVar5 & 0xfffffff0) + ((*(uint *)(uVar5 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_1c = uVar3;
  local_10 = puVar6;
  local_c = FUN_0042eb20();
  local_14 = *puVar6 + (int)puVar6;
  local_18 = iVar7;
  local_8 = uVar4;
  local_4 = iVar1;
  switch((int)*(short *)(iVar1 + 0x1a) + *(short *)(iVar7 + 0x1a) * 4) {
  case 0:
    FUN_00441c10(uVar2,uVar5,&local_28,&local_14);
    break;
  case 1:
    FUN_00442500(uVar2,uVar5,&local_28,&local_14);
    break;
  case 2:
    FUN_004404f0(uVar2,uVar5,&local_28,&local_14);
    break;
  default:
    FUN_0042f1a0(uVar2,uVar5,&local_28,&local_14);
    break;
  case 5:
    FUN_00440c90(uVar2,uVar5,&local_28,&local_14);
  }
  *(int *)(local_20 + 4) = *(int *)(local_20 + 4) + -1;
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + -1;
  return;
}


