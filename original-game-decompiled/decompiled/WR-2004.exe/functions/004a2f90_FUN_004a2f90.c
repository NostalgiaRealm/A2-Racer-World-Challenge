
/* ==== FUN_004a2f90 @ 004a2f90 ==== 
 * signature: undefined FUN_004a2f90(void)
 * body: 004a2f90-004a2fb8
 */

uint __fastcall FUN_004a2f90(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 == 0) {
    return 0;
  }
  if (*(char *)(uVar1 + 0x30) == '\0') {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)*(int *)(uVar1 + 0x10) >> 8),
                  (**(byte **)(*(int *)(uVar1 + 0x10) + 0x98) & 0xc) != 4);
}


