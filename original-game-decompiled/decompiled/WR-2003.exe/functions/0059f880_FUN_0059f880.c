
/* ==== FUN_0059f880 @ 0059f880 ==== 
 * signature: undefined FUN_0059f880(void)
 * body: 0059f880-0059f8c6
 */

uint __thiscall FUN_0059f880(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00586b70(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(uint *)(param_1 + 0x118), uVar1 == *(uint *)(param_2 + 0x118))) &&
     (((byte)((byte)((ushort)*(undefined2 *)(param_2 + 0x14) >> 8) ^
             (byte)((ushort)*(undefined2 *)(param_1 + 0x14) >> 8)) >> 2 & 1) == 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


