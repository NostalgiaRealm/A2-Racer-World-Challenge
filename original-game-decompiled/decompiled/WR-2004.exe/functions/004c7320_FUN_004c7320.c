
/* ==== FUN_004c7320 @ 004c7320 ==== 
 * signature: undefined FUN_004c7320(void)
 * body: 004c7320-004c7389
 */

uint __thiscall FUN_004c7320(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined4 local_4;
  
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0xbc));
  if ((*(char *)(param_1 + 0xbc) == '\0') &&
     (uVar2 = *(uint *)(param_1 + 0x88), 0 < *(int *)(uVar2 + 0x108))) {
    fVar1 = *(float *)(uVar2 + 0x28);
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),
                     (ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 1.0) << 0xe);
    if (fVar1 >= 1.0) {
      local_4 = 0;
      FUN_0048a4c0(param_3,&local_4);
      FUN_00566fc0(param_3);
      uVar2 = FUN_0048a560(param_3,&local_4);
    }
  }
  return uVar2 & 0xffffff00;
}


