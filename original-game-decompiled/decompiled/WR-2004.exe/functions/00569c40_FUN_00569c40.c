
/* ==== FUN_00569c40 @ 00569c40 ==== 
 * signature: undefined FUN_00569c40(void)
 * body: 00569c40-00569c70
 */

undefined4 __thiscall FUN_00569c40(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00580e50(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  uVar1 = *(ushort *)(param_2 + 0x14) ^ *(ushort *)(param_1 + 0x14);
  return CONCAT31((int3)(-(uVar1 & 0x1c00) >> 8),'\x01' - ((uVar1 & 0x1c00) != 0));
}


