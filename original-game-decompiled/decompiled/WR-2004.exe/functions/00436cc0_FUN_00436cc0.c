
/* ==== FUN_00436cc0 @ 00436cc0 ==== 
 * signature: undefined FUN_00436cc0(void)
 * body: 00436cc0-00436d13
 */

void __fastcall FUN_00436cc0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 0x1d0);
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  *(undefined4 *)(param_1 + 0xb0) = *puVar3;
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  iVar4 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(iVar4 + 0x14);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(iVar4 + 0x18);
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(iVar4 + 0x1c);
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  return;
}


