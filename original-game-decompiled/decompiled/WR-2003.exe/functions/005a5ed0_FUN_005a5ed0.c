
/* ==== FUN_005a5ed0 @ 005a5ed0 ==== 
 * signature: undefined FUN_005a5ed0(void)
 * body: 005a5ed0-005a5ef6
 */

undefined2 __thiscall FUN_005a5ed0(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_00580710(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT11((char)((ushort)*(short *)(param_1 + 0x34) >> 8),
                  *(short *)(param_1 + 0x34) == *(short *)(param_2 + 0x34));
}


