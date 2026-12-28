
/* ==== FUN_00564030 @ 00564030 ==== 
 * signature: undefined FUN_00564030(void)
 * body: 00564030-005640cb
 */

undefined4 FUN_00564030(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_c [8];
  
  if (*DAT_0066688c == '\0') {
    uVar2 = 2;
  }
  else {
    uVar1 = (int)*DAT_0066688c - 0x41;
    DAT_0066688c = DAT_0066688c + 1;
    if (uVar1 < 0xb) {
      FUN_00565b25();
      if ((~(byte)DAT_0066689c & 2) != 0) {
        uVar1 = uVar1 & 0xfffffffe;
        if (uVar1 == 0) {
          uVar2 = 1;
        }
        else if (uVar1 == 2) {
          uVar2 = 2;
        }
        else if (uVar1 == 4) {
          uVar2 = 4;
        }
        else if (uVar1 == 6) {
          uVar2 = 3;
        }
        else if (uVar1 == 8) {
          uVar2 = 5;
        }
        else {
          if (uVar1 != 0xc) goto LAB_005640aa;
          uVar2 = 6;
        }
        uVar2 = FUN_00565a58(uVar2);
        FUN_00566207(uVar2);
      }
LAB_005640aa:
      FUN_00565b52(local_c);
      return param_1;
    }
    uVar2 = 1;
  }
  FUN_00565d28(uVar2);
  return param_1;
}


