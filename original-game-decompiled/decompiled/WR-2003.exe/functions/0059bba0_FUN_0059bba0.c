
/* ==== FUN_0059bba0 @ 0059bba0 ==== 
 * signature: undefined FUN_0059bba0(void)
 * body: 0059bba0-0059bbff
 */

uint __thiscall FUN_0059bba0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0058fce0(param_2);
  if (((((((char)uVar1 != '\0') &&
         (uVar1 = CONCAT31((int3)(uVar1 >> 8),*(char *)(param_2 + 0x18)),
         *(char *)(param_2 + 0x18) == *(char *)(param_1 + 0x18))) &&
        (*(int *)(param_2 + 0x1c) == *(int *)(param_1 + 0x1c))) &&
       ((*(int *)(param_2 + 0x20) == *(int *)(param_1 + 0x20) &&
        (uVar1 = *(uint *)(param_2 + 0x24), uVar1 == *(uint *)(param_1 + 0x24))))) &&
      ((*(int *)(param_2 + 0x28) == *(int *)(param_1 + 0x28) &&
       ((*(int *)(param_2 + 0x2c) == *(int *)(param_1 + 0x2c) &&
        (uVar1 = *(uint *)(param_2 + 0x30), uVar1 == *(uint *)(param_1 + 0x30))))))) &&
     (*(int *)(param_2 + 0x34) == *(int *)(param_1 + 0x34))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


