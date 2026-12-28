
/* ==== FUN_005b2fa0 @ 005b2fa0 ==== 
 * signature: undefined FUN_005b2fa0(void)
 * body: 005b2fa0-005b2fcf
 */

uint __thiscall FUN_005b2fa0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0058fce0(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(uint *)(param_1 + 0x18), uVar1 == *(uint *)(param_2 + 0x18))) &&
     (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


