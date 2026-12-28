
/* ==== FUN_004bc4d0 @ 004bc4d0 ==== 
 * signature: undefined FUN_004bc4d0(void)
 * body: 004bc4d0-004bc526
 */

void __fastcall FUN_004bc4d0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[6] = 0;
    puVar1[5] = 0;
    *puVar1 = &PTR_FUN_00618d28;
    puVar1[1] = 0xfffffffe;
    puVar1[2] = 0xfffffffe;
    puVar1[3] = 0xfffffffe;
    puVar1[4] = 0xfffffffe;
  }
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  return;
}


