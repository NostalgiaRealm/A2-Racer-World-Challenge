
/* ==== FUN_004f9860 @ 004f9860 ==== 
 * signature: undefined FUN_004f9860(void)
 * body: 004f9860-004f98ec
 */

void __thiscall FUN_004f9860(int param_1,char param_2)

{
  short *psVar1;
  
  if (param_2 == '\0') {
    *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 2;
    **(undefined2 **)(param_1 + 0x10) = *(undefined2 *)(param_1 + 0x14);
    psVar1 = (short *)(*(int *)(param_1 + 0x10) + 2);
    *(short **)(param_1 + 0x10) = psVar1;
    *psVar1 = *(short *)(param_1 + 0x14) + 1;
    psVar1 = (short *)(*(int *)(param_1 + 0x10) + 2);
    *(short **)(param_1 + 0x10) = psVar1;
    *psVar1 = *(short *)(param_1 + 0x14) + 2;
    psVar1 = (short *)(*(int *)(param_1 + 0x10) + 2);
    *(short **)(param_1 + 0x10) = psVar1;
    *psVar1 = *(short *)(param_1 + 0x14) + 1;
    psVar1 = (short *)(*(int *)(param_1 + 0x10) + 2);
    *(short **)(param_1 + 0x10) = psVar1;
    *psVar1 = *(short *)(param_1 + 0x14) + 3;
    psVar1 = (short *)(*(int *)(param_1 + 0x10) + 2);
    *(short **)(param_1 + 0x10) = psVar1;
    *psVar1 = *(short *)(param_1 + 0x14) + 2;
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 2;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 2;
    return;
  }
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 2;
  return;
}


