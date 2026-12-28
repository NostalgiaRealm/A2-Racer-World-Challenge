
/* ==== FUN_0042ad00 @ 0042ad00 ==== 
 * signature: undefined FUN_0042ad00(void)
 * body: 0042ad00-0042ad16;0042ad18-0042ada4
 */

void __thiscall FUN_0042ad00(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  do {
    uVar4 = (uint)*(ushort *)((int)param_1 + 0xe);
    do {
      uVar4 = uVar4 - 1;
      if ((int)uVar4 < 0) {
        if ((char)*param_1 == '\b') {
          puVar3 = (uint *)(*(int *)(param_2 + 8) + 0x14);
          if (0x7ffffff < (int)(*param_1 * 0x1000000)) {
            puVar3 = (uint *)(*(int *)(param_2 + 8) + 0x1a4);
          }
          uVar4 = param_1[1];
          uVar1 = param_1[2];
          if (uVar4 == 0) {
            *puVar3 = uVar1;
          }
          else {
            *(uint *)(uVar4 + 8) = uVar1;
          }
          if (uVar1 != 0) {
            *(uint *)(uVar1 + 4) = uVar4;
          }
          uVar4 = *param_1 & 0xffffff01 | 1;
          *param_1 = uVar4;
          if ((int)(uVar4 * 0x1000000) < 0x8000000) {
            puVar3 = (uint *)(*(int *)(param_2 + 8) + 0x14);
          }
          else {
            puVar3 = (uint *)(*(int *)(param_2 + 8) + 0x1a4);
          }
          uVar4 = *puVar3;
          param_1[2] = uVar4;
          if (uVar4 != 0) {
            *(uint **)(uVar4 + 4) = param_1;
          }
          param_1[1] = 0;
          *puVar3 = (uint)param_1;
        }
        return;
      }
    } while ((*(int *)(*(int *)(param_1[4] + uVar4 * 4) + 0x7c) * 0x1000000 < 0x8000000) ||
            (iVar2 = FUN_0042c6a0(), iVar2 != 1));
  } while( true );
}


