
/* ==== FUN_00563ec3 @ 00563ec3 ==== 
 * signature: undefined FUN_00563ec3(void)
 * body: 00563ec3-00563f52
 */

undefined4 FUN_00563ec3(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = FUN_00565a58(0);
  FUN_00565bf4(uVar2);
  if (*DAT_0066688c == '\0') {
    FUN_00566139(2);
  }
  else {
    cVar1 = *DAT_0066688c;
    DAT_0066688c = DAT_0066688c + 1;
    if (cVar1 == '0') {
      FUN_00566069(&DAT_0061df28);
    }
    else if (cVar1 == '2') {
      uVar2 = FUN_00563f53(local_14);
      FUN_005660d5(uVar2);
    }
    else if (cVar1 == '5') {
      FUN_00565d28(1);
      return param_1;
    }
  }
  FUN_00566069(&DAT_0061e034);
  FUN_00565b52(local_c);
  return param_1;
}


