
/* ==== FUN_005e1290 @ 005e1290 ==== 
 * signature: undefined FUN_005e1290(void)
 * body: 005e1290-005e138f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e1290(void)

{
  byte bVar1;
  int iVar2;
  
  DAT_0065a5b0 = 0;
  FUN_005dece0();
  FUN_005deff0();
  FUN_005df450();
  FUN_005df9c0();
  FUN_005dfc90();
  FUN_005dff40();
  FUN_005e03d0();
  FUN_005e0740();
  FUN_005e0b70();
  if (0xcc < DAT_0065a5b0) {
    FUN_004238b0(s_qhull_error__qh_initstatistics___0064dab0,DAT_0065a5b0,0xcc);
    FUN_00554a0a(1);
  }
  _DAT_0065a570 = 0;
  _DAT_0065a578 = 0;
  _DAT_0065a588 = 0x7fffffff;
  _DAT_0065a580 = 0x80000000;
  _DAT_0065a598 = 0;
  _DAT_0065a59c = 0;
  _DAT_0065a5a8 = 0xffffffff;
  _DAT_0065a5ac = 0x7fefffff;
  _DAT_0065a5a0 = 0xffffffff;
  _DAT_0065a5a4 = 0xffefffff;
  iVar2 = 0;
  do {
    bVar1 = (&DAT_0065a3e0)[iVar2];
    if ((char)bVar1 < '\x06') {
      if (bVar1 != 0) {
        (&DAT_00659878)[iVar2 * 2] = *(undefined4 *)(&DAT_0065a568 + (uint)bVar1 * 8);
      }
    }
    else {
      *(undefined8 *)(&DAT_00659878 + iVar2 * 2) = *(undefined8 *)(&DAT_0065a568 + (uint)bVar1 * 8);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc2);
  return;
}


