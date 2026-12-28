
/* ==== FUN_004b8fa0 @ 004b8fa0 ==== 
 * signature: undefined FUN_004b8fa0(void)
 * body: 004b8fa0-004b8fe6
 */

void __fastcall FUN_004b8fa0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = puVar1[6];
    *(undefined4 *)(param_1 + 8) = puVar1[2];
    *(undefined4 *)(param_1 + 4) = puVar1[1];
    *(undefined4 *)(param_1 + 0x10) = puVar1[4];
    *(undefined4 *)(param_1 + 0xc) = puVar1[3];
    (**(code **)*puVar1)(1);
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 4) = 0xfffffffe;
  *(undefined4 *)(param_1 + 8) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0xc) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x10) = 0xfffffffe;
  return;
}


