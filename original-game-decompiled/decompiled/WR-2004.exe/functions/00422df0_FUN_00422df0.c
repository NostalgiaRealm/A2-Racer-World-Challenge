
/* ==== FUN_00422df0 @ 00422df0 ==== 
 * signature: undefined FUN_00422df0(void)
 * body: 00422df0-00422e9c
 */

void __thiscall FUN_00422df0(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  
  uVar7 = (uint)*(ushort *)(param_3 + 0x22);
  while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
    iVar1 = *(int *)(*(int *)(param_3 + 0x24) + uVar7 * 4);
    fVar3 = *(float *)(iVar1 + 0x10) - *(float *)(param_2 + 0x10);
    fVar6 = *(float *)(iVar1 + 0x14) - *(float *)(param_2 + 0x14);
    fVar5 = *(float *)(iVar1 + 0x18) - *(float *)(param_2 + 0x18);
    fVar4 = *(float *)(iVar1 + 0x20) + *(float *)(param_2 + 0x20);
    if (fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5 <= fVar4 * fVar4) {
      puVar2 = *(ushort **)(param_1 + 0x16c);
      if (*puVar2 <= puVar2[1]) {
        FUN_00428ee0();
      }
      *(int *)(*(int *)(puVar2 + 2) + (uint)puVar2[1] * 4) = iVar1;
      puVar2[1] = puVar2[1] + 1;
    }
  }
  uVar7 = (uint)*(ushort *)(param_3 + 0x1a);
  while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
    FUN_00422df0(param_2,*(undefined4 *)(*(int *)(param_3 + 0x1c) + uVar7 * 4));
  }
  return;
}


