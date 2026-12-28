
/* ==== FUN_004348c0 @ 004348c0 ==== 
 * signature: undefined FUN_004348c0(void)
 * body: 004348c0-00434a05
 */

void __thiscall FUN_004348c0(int param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_38;
  undefined1 local_30 [48];
  
  if ((*(uint *)(*(int *)(param_1 + 0x58) + 0x78) & 0xc00) == 0) {
    FUN_00423b40(local_30);
    FUN_0041fa10(param_2 + 0x30,&local_50);
    local_38 = local_48;
    fVar1 = param_4[1];
    fVar2 = param_4[2];
    fVar3 = (*param_4 - local_50) - *(float *)(param_1 + 4);
    fVar5 = (fVar1 - local_4c) - *(float *)(param_1 + 8);
    fVar4 = (fVar2 - local_48) - *(float *)(param_1 + 0xc);
    if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 != 0.0) {
      *(float *)(param_1 + 4) = *param_4 - local_50;
      *(float *)(param_1 + 8) = fVar1 - local_4c;
      *(float *)(param_1 + 0xc) = fVar2 - local_48;
      *(undefined4 *)(param_1 + 0x10) = local_54;
      FUN_00429910(*(undefined4 *)(param_1 + 0x5c));
      return;
    }
  }
  else {
    fVar1 = *param_4 - *(float *)(param_1 + 4);
    fVar3 = param_4[1] - *(float *)(param_1 + 8);
    fVar2 = param_4[2] - *(float *)(param_1 + 0xc);
    if (fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 != 0.0) {
      *(float *)(param_1 + 4) = *param_4;
      *(float *)(param_1 + 8) = param_4[1];
      *(float *)(param_1 + 0xc) = param_4[2];
      *(float *)(param_1 + 0x10) = param_4[3];
      FUN_00429910(*(undefined4 *)(param_1 + 0x5c));
    }
  }
  return;
}


