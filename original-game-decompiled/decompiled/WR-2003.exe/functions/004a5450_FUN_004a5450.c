
/* ==== FUN_004a5450 @ 004a5450 ==== 
 * signature: undefined FUN_004a5450(void)
 * body: 004a5450-004a5478
 */

uint __fastcall FUN_004a5450(int param_1)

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
                  ((byte)**(undefined4 **)(*(int *)(uVar1 + 0x10) + 0x98) & 0xc) != 4);
}


