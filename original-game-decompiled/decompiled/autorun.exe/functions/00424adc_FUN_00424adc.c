
/* ==== FUN_00424adc @ 00424adc ==== 
 * signature: undefined __register FUN_00424adc(int param_1)
 * body: 00424adc-00424b17
 */

void FUN_00424adc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  iVar1 = FUN_004168e4(*(int *)(param_1 + 0x58));
  if (iVar1 != *(int *)(param_1 + 0x74)) {
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x10;
    uVar2 = FUN_004168e4(*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x74) = uVar2;
  }
  FUN_004259c8(param_1,0xb00e,0,0);
  return;
}


