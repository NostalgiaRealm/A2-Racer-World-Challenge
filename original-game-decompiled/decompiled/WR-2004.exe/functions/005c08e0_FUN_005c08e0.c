
/* ==== FUN_005c08e0 @ 005c08e0 ==== 
 * signature: undefined FUN_005c08e0(void)
 * body: 005c08e0-005c096b
 */

void __fastcall FUN_005c08e0(int param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 100) & 0x1f030700) == 0) {
    FUN_005c0970();
  }
  else {
    FUN_005c0a90();
  }
  if ((*(byte *)(param_1 + 0x6c) & 0x10) == 0) {
    uVar1 = *(uint *)(param_1 + 0xf4) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xf4) | 1;
  }
  *(uint *)(param_1 + 0xf4) = uVar1;
  if ((*(byte *)(param_1 + 0x68) & 4) == 0) {
    uVar1 = *(uint *)(param_1 + 0xf4) & 0xffffff7f;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xf4) | 0x80;
  }
  *(uint *)(param_1 + 0xf4) = uVar1;
  if ((*(uint *)(param_1 + 0x60) & 0x400) != 0) {
    *(undefined4 *)(param_1 + 0x46c) = 0x103;
    *(uint *)(param_1 + 0xf4) = *(uint *)(param_1 + 0xf4) | 0x100;
    return;
  }
  *(undefined4 *)(param_1 + 0x46c) = 2;
  *(uint *)(param_1 + 0xf4) = *(uint *)(param_1 + 0xf4) & 0xfffffeff;
  return;
}


