
/* ==== FUN_005d9d10 @ 005d9d10 ==== 
 * signature: undefined FUN_005d9d10(void)
 * body: 005d9d10-005d9d62
 */

undefined4 __thiscall FUN_005d9d10(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 in_FPUControlWord;
  
  if (*(ushort *)(param_2 + 2) < 3) {
    return 0;
  }
  if (*(ushort *)(param_2 + 2) == 3) {
    puVar1 = *(undefined4 **)(param_2 + 4);
    uVar2 = FUN_005d9b70(*puVar1,puVar1[1],puVar1[2]);
    return uVar2;
  }
  uVar2 = FUN_005d9720(param_2,CONCAT22((short)((uint)param_1 >> 0x10),in_FPUControlWord) | 0x300);
  return uVar2;
}


