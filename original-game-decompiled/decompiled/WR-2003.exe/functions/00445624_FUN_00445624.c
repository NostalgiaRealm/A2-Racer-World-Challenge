
/* ==== FUN_00445624 @ 00445624 ==== 
 * signature: undefined FUN_00445624(void)
 * body: 00445624-0044562f
 */

uint * __fastcall FUN_00445624(int param_1)

{
  ushort uVar1;
  uint *puVar2;
  uint in_EAX;
  
  puVar2 = (uint *)(in_EAX | 0x83);
  uVar1 = (ushort)(byte)*puVar2 << 3;
  *(byte *)puVar2 = (byte)uVar1 | (byte)*puVar2 >> 6;
  *puVar2 = *puVar2 << 10 | (uint)(CONCAT14((uVar1 & 0x100) != 0,*puVar2) >> 0x17);
  if ((byte)((byte)in_EAX | 0x83) == 0) {
    return puVar2;
  }
  while (puVar2 = (uint *)((int)puVar2 + 1), (int)puVar2 < *(int *)(param_1 + 4)) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + (int)puVar2 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x10) + (int)puVar2 * 4);
  }
  return (uint *)0x1;
}


