
/* ==== FUN_005c7760 @ 005c7760 ==== 
 * signature: undefined FUN_005c7760(void)
 * body: 005c7760-005c7802
 */

void __thiscall FUN_005c7760(int param_1,int param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float local_10 [4];
  
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar6 = *(int *)(*(int *)(iVar5 + 0x94) + param_2 * 4);
  uVar1 = *(undefined4 *)(iVar6 + 0x38);
  uVar2 = *(undefined4 *)(iVar6 + 0x3c);
  uVar3 = *(undefined4 *)(iVar6 + 0x40);
  local_10[*(int *)(iVar5 + 0x74)] = 0.0;
  local_10[*(int *)(iVar5 + 0x78)] = param_3;
  fVar4 = *(float *)(param_1 + 0xd8 + param_2 * 4);
  local_10[*(int *)(iVar5 + 0x7c)] = 0.0;
  if (fVar4 < 0.0) {
    local_10[*(int *)(iVar5 + 0x78)] = local_10[*(int *)(iVar5 + 0x78)] + 3.1415927;
  }
  FUN_0041f0b0(local_10,0x3f800000);
  *(undefined4 *)(iVar6 + 0x38) = uVar1;
  *(undefined4 *)(iVar6 + 0x3c) = uVar2;
  *(undefined4 *)(iVar6 + 0x40) = uVar3;
  return;
}


