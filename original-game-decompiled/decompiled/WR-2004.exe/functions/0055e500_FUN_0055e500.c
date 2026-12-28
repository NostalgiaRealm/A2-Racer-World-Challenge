
/* ==== FUN_0055e500 @ 0055e500 ==== 
 * signature: undefined FUN_0055e500(void)
 * body: 0055e500-0055e59b
 */

undefined4 FUN_0055e500(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_c [8];
  
  if (*DAT_0065824c == '\0') {
    uVar2 = 2;
  }
  else {
    uVar1 = (int)*DAT_0065824c - 0x41;
    DAT_0065824c = DAT_0065824c + 1;
    if (uVar1 < 0xb) {
      FUN_0055fff5();
      if ((~(byte)DAT_0065825c & 2) != 0) {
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
          if (uVar1 != 0xc) goto LAB_0055e57a;
          uVar2 = 6;
        }
        uVar2 = FUN_0055ff28(uVar2);
        FUN_005606d7(uVar2);
      }
LAB_0055e57a:
      FUN_00560022(local_c);
      return param_1;
    }
    uVar2 = 1;
  }
  FUN_005601f8(uVar2);
  return param_1;
}


