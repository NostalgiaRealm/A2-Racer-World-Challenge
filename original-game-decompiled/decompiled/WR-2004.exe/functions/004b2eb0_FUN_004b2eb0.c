
/* ==== FUN_004b2eb0 @ 004b2eb0 ==== 
 * signature: undefined FUN_004b2eb0(void)
 * body: 004b2eb0-004b2edf
 */

uint __fastcall FUN_004b2eb0(int param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0x24);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar2 = FUN_004b2c00();
      return uVar2;
    }
    if (iVar1 != 2) {
      return in_EAX & 0xffffff00;
    }
  }
  uVar2 = FUN_004b2ce0();
  return uVar2;
}


