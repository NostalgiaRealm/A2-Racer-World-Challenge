
/* ==== FUN_004031a0 @ 004031a0 ==== 
 * signature: undefined FUN_004031a0(void)
 * body: 004031a0-0040331f
 */

void __thiscall FUN_004031a0(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_28;
  undefined4 local_24 [9];
  
  cVar2 = FUN_004bfd70();
  if (cVar2 == '\0') {
    iVar3 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
    if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x6c);
    }
    fVar1 = 1.0 / *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
    local_34 = *(float *)(iVar3 + 0x88);
    local_54 = *(float *)(iVar3 + 0x84) * fVar1;
    local_50 = *(float *)(iVar3 + 0x8c) * fVar1;
    local_4c = local_34 * fVar1;
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0x88) + 0x14);
    local_48 = local_54;
    local_44 = local_50;
    local_40 = local_4c;
    if (*(int *)(iVar3 + 0xa4) != *(int *)(*(int *)(iVar3 + 0xc0) + 0x84)) {
      FUN_0048f110();
    }
    local_28 = *(float *)(iVar3 + 0x9c);
    local_54 = *(float *)(iVar3 + 0x98) * fVar1;
    local_50 = *(float *)(iVar3 + 0xa0) * fVar1;
    local_4c = local_28 * fVar1;
    puVar4 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x60);
    puVar5 = local_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_3c = local_54;
    local_38 = local_50;
    local_34 = local_4c;
    if (DAT_0065724c == 0) {
      FUN_004acff0();
    }
    FUN_004adf70(param_1 + 0xa4,local_24,&local_48,&local_54);
  }
  return;
}


