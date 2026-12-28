
/* ==== FUN_005aa170 @ 005aa170 ==== 
 * signature: undefined FUN_005aa170(void)
 * body: 005aa170-005aa196
 */

undefined2 __thiscall FUN_005aa170(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_0057aca0(param_2);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  return CONCAT11((char)((ushort)*(short *)(param_1 + 0x34) >> 8),
                  *(short *)(param_1 + 0x34) == *(short *)(param_2 + 0x34));
}


