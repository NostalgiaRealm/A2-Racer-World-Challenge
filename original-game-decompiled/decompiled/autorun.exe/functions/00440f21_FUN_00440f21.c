
/* ==== FUN_00440f21 @ 00440f21 ==== 
 * signature: undefined __register FUN_00440f21(int param_1, undefined4 param_2)
 * body: 00440f21-00440f98
 */

void FUN_00440f21(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 local_14 [16];
  int local_4;
  
  local_4 = param_1;
  if (*(short *)(param_1 + 0x80) != 0) {
    *(ushort *)(param_1 + 0x82) = *(ushort *)(param_1 + 0x82) | 0x10;
    FUN_00440fa0();
    return;
  }
  FUN_00440ab4(param_1);
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  SystemParametersInfoA(0x30,0,local_14,0);
  FUN_00440e98(local_4,param_2,local_14);
  *in_FS_OFFSET = uStack_24;
  *(ushort *)(local_4 + 0x82) = *(ushort *)(local_4 + 0x82) & 0xffef;
  pcStack_20 = (code *)0x440f98;
  FUN_00440abc(local_4);
  return;
}


