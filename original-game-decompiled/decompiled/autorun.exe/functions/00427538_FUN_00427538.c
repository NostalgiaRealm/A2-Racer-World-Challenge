
/* ==== FUN_00427538 @ 00427538 ==== 
 * signature: undefined __register FUN_00427538(int * param_1, undefined4 param_2)
 * body: 00427538-004275be
 */

void FUN_00427538(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 local_18 [16];
  int *local_8;
  
  pcStack_20 = (code *)0x42754c;
  local_8 = param_1;
  bVar1 = FUN_0042adf8((int)param_1);
  if ((bVar1) && ((*(byte *)(local_8 + 8) & 8) == 0)) {
    if ((short)local_8[0x48] != 0) {
      *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) | 0x10;
      FUN_004275c6();
      return;
    }
    pcStack_20 = (code *)0x427578;
    FUN_004275cc((int)local_8);
    pcStack_24 = thunk_FUN_00403480;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    (**(code **)(*local_8 + 0x40))(local_8,local_18);
    (**(code **)(*local_8 + 0x88))(local_8,param_2,local_18);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_004275c6;
    *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) & 0xffef;
    pcStack_24 = (code *)0x4275be;
    FUN_004275d4((int)local_8);
    return;
  }
  return;
}


