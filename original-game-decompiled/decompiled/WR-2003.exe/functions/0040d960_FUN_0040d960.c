
/* ==== FUN_0040d960 @ 0040d960 ==== 
 * signature: undefined FUN_0040d960(void)
 * body: 0040d960-0040da18
 */

void __thiscall FUN_0040d960(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24 [9];
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar4 = *(int *)(param_1 + 0x30);
    fVar1 = *(float *)(iVar4 + 0x50);
    fVar2 = *(float *)(iVar4 + 0x54);
    fVar3 = *(float *)(iVar4 + 0x58);
    iVar4 = *(int *)(param_1 + 0x34);
    local_30 = *(float *)(iVar4 + 0x50) - fVar1;
    local_2c = *(float *)(iVar4 + 0x54) - fVar2;
    local_28 = *(float *)(iVar4 + 0x58) - fVar3;
    FUN_00550d80(local_24,&local_30);
    puVar5 = local_24;
    puVar6 = (undefined4 *)(*(int *)(param_3 + 8) + 0x2c);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar4 = *(int *)(param_3 + 8);
    *(float *)(iVar4 + 0x50) = fVar1;
    *(float *)(iVar4 + 0x54) = fVar2;
    *(float *)(iVar4 + 0x58) = fVar3;
    FUN_0056bf90(0xbf800000,1);
  }
  return;
}


