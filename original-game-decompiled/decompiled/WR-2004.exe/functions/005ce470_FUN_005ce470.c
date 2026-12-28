
/* ==== FUN_005ce470 @ 005ce470 ==== 
 * signature: undefined FUN_005ce470(void)
 * body: 005ce470-005ce4bd
 */

undefined4 __thiscall FUN_005ce470(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 in_FPUControlWord;
  
  if (*(ushort *)(param_2 + 2) < 3) {
    return 0;
  }
  if (*(ushort *)(param_2 + 2) == 3) {
    puVar1 = *(undefined4 **)(param_2 + 4);
    uVar2 = FUN_005ce2e0(*puVar1,puVar1[1],puVar1[2],
                         CONCAT22((short)((uint)param_1 >> 0x10),in_FPUControlWord) | 0x300);
    return uVar2;
  }
  uVar2 = FUN_005cde40();
  return uVar2;
}


