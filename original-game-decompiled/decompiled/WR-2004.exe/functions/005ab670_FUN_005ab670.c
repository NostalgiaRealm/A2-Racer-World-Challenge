
/* ==== FUN_005ab670 @ 005ab670 ==== 
 * signature: undefined FUN_005ab670(void)
 * body: 005ab670-005ab69f
 */

uint __thiscall FUN_005ab670(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00589070(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(uint *)(param_1 + 0x18), uVar1 == *(uint *)(param_2 + 0x18))) &&
     (*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


