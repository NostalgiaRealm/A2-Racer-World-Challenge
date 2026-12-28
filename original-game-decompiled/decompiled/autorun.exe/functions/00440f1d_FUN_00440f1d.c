
/* ==== FUN_00440f1d @ 00440f1d ==== 
 * signature: undefined __register FUN_00440f1d(int param_1, undefined4 param_2)
 * body: 00440f1d-00440f1f
 */

void FUN_00440f1d(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 auStack_18 [16];
  int iStack_8;
  
  iStack_8 = param_1;
  if (*(short *)(param_1 + 0x80) != 0) {
    *(ushort *)(param_1 + 0x82) = *(ushort *)(param_1 + 0x82) | 0x10;
    FUN_00440fa0();
    return;
  }
  pcStack_20 = (code *)0x440f4e;
  FUN_00440ab4(param_1);
  pcStack_24 = thunk_FUN_00403480;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  SystemParametersInfoA(0x30,0,auStack_18,0);
  FUN_00440e98(iStack_8,param_2,auStack_18);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00440fa0;
  *(ushort *)(iStack_8 + 0x82) = *(ushort *)(iStack_8 + 0x82) & 0xffef;
  pcStack_24 = (code *)0x440f98;
  FUN_00440abc(iStack_8);
  return;
}


