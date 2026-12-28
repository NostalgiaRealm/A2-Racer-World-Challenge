
/* ==== FUN_00423de0 @ 00423de0 ==== 
 * signature: undefined FUN_00423de0(void)
 * body: 00423de0-00423dfa
 */

void FUN_00423de0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bbc0(param_1 + 8 + param_2);
  *puVar1 = 0x65981234;
  *(undefined4 **)(((int)puVar1 + param_2 + 7 & -param_2) - 4) = puVar1;
  return;
}


