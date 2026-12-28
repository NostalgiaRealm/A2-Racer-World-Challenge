
/* ==== FUN_0045a120 @ 0045a120 ==== 
 * signature: undefined FUN_0045a120(void)
 * body: 0045a120-0045a1a3
 */

void __thiscall FUN_0045a120(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (param_2 != uVar1) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      piVar5 = (int *)(*(int *)(param_1 + 4) + param_2 * 4);
      iVar4 = *(uint *)(param_1 + 0xc) - param_2;
      do {
        if (*piVar5 != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *(uint *)(param_1 + 0xc) = param_2;
    }
    iVar4 = *(int *)(param_1 + 4);
    iVar6 = *(int *)(param_1 + 0xc);
    *(uint *)(param_1 + 8) = param_2;
    puVar2 = (undefined4 *)FUN_004799e0(param_2 << 2);
    if (0 < iVar6) {
      puVar3 = puVar2;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)((iVar4 - (int)puVar2) + (int)puVar3);
        }
        puVar3 = puVar3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    FUN_00479a20(iVar4,uVar1 * 4);
    *(undefined4 **)(param_1 + 4) = puVar2;
  }
  return;
}


