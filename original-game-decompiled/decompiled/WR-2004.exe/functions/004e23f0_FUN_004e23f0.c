
/* ==== FUN_004e23f0 @ 004e23f0 ==== 
 * signature: undefined FUN_004e23f0(void)
 * body: 004e23f0-004e2494
 */

void __thiscall FUN_004e23f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_2 + 0xec) + 0x28);
  uVar3 = *(ushort *)(*(int *)(param_2 + 0xec) + 8) / 6;
  if ((iVar1 != 0) && (uVar3 != 0)) {
    puVar2 = (undefined4 *)(iVar1 + 8);
    do {
      puVar2[-2] = *(undefined4 *)(param_1 + 0x238);
      puVar2[-1] = *(undefined4 *)(param_1 + 0x23c);
      *puVar2 = *(undefined4 *)(param_1 + 0x238);
      puVar2[1] = *(undefined4 *)(param_1 + 0x244);
      puVar2[2] = *(undefined4 *)(param_1 + 0x240);
      puVar2[3] = *(undefined4 *)(param_1 + 0x23c);
      puVar2[4] = *(undefined4 *)(param_1 + 0x240);
      puVar2[5] = *(undefined4 *)(param_1 + 0x23c);
      puVar2[6] = *(undefined4 *)(param_1 + 0x238);
      puVar2[7] = *(undefined4 *)(param_1 + 0x244);
      puVar2[8] = *(undefined4 *)(param_1 + 0x240);
      puVar2[9] = *(undefined4 *)(param_1 + 0x244);
      puVar2 = puVar2 + 0xc;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}


