
/* ==== FUN_004303f0 @ 004303f0 ==== 
 * signature: undefined FUN_004303f0(void)
 * body: 004303f0-0043056f
 */

void FUN_004303f0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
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
  
  iVar2 = *param_1;
  uVar6 = *(uint *)(iVar2 + 0x14) >> 8 & 3;
  uVar7 = (*(uint *)(iVar2 + 0x14) ^ 0x100) >> 8 & 3;
  uVar3 = *(uint *)(iVar2 + 0x2c + uVar6 * 0x1c);
  iVar1 = iVar2 + 0x18 + uVar6 * 0x1c;
  uVar4 = *(undefined4 *)(iVar2 + 0x28 + uVar7 * 0x1c);
  iVar2 = iVar2 + 0x18 + uVar7 * 0x1c;
  uVar6 = *(uint *)(iVar2 + 0x14);
  uVar5 = *(undefined4 *)(iVar1 + 0x10);
  puVar8 = (uint *)(uVar3 & 0xfffffff0) + ((*(uint *)(uVar3 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_24 = puVar8;
  local_20 = FUN_0042f810();
  local_28 = *puVar8 + (int)puVar8;
  puVar8 = (uint *)(uVar6 & 0xfffffff0) + ((*(uint *)(uVar6 & 0xfffffff0) & 0xfff) + 1) * -4;
  local_1c = uVar5;
  local_10 = puVar8;
  local_c = FUN_0042f810();
  local_14 = *puVar8 + (int)puVar8;
  local_18 = iVar1;
  local_8 = uVar4;
  local_4 = iVar2;
  switch((int)*(short *)(iVar2 + 0x1a) + *(short *)(iVar1 + 0x1a) * 4) {
  case 0:
    FUN_00443290(uVar3,uVar6,&local_28,&local_14);
    break;
  case 1:
    FUN_00443bc0(uVar3,uVar6,&local_28,&local_14);
    break;
  case 2:
    FUN_00441ac0(uVar3,uVar6,&local_28,&local_14);
    break;
  default:
    FUN_0042fec0(uVar3,uVar6,&local_28,&local_14);
    break;
  case 5:
    FUN_004422b0(uVar3,uVar6,&local_28,&local_14);
  }
  *(int *)(local_20 + 4) = *(int *)(local_20 + 4) + -1;
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + -1;
  return;
}


