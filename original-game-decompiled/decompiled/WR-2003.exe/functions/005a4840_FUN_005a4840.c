
/* ==== FUN_005a4840 @ 005a4840 ==== 
 * signature: undefined FUN_005a4840(void)
 * body: 005a4840-005a48bd
 */

void __thiscall FUN_005a4840(int param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(param_1 + 8);
  *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) & 0xfffe | bVar2 & 1;
  FUN_004531e0((bVar2 & 1) == 0,3);
  if (*(char *)(param_3 + 2) == '\0') {
    *(ushort *)(param_2 + 8) =
         (byte)((byte)*(ushort *)(param_2 + 8) ^ *(byte *)(param_1 + 8)) & 6 ^
         *(ushort *)(param_2 + 8);
  }
  else {
    *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) & 0xfff9;
  }
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  *(float *)(param_2 + 0x18) = param_3[1] - *param_3;
  return;
}


