
/* ==== FUN_0055edf5 @ 0055edf5 ==== 
 * signature: undefined FUN_0055edf5(void)
 * body: 0055edf5-0055ef03
 */

undefined4 FUN_0055edf5(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (((~DAT_0065825c & 0x8000) == 0) || ((DAT_0065825c & 0x1000) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  FUN_0055fff5();
  pcVar5 = DAT_0065824c;
  cVar1 = *DAT_0065824c;
  DAT_0065824c = DAT_0065824c + 1;
  if (cVar1 == '\0') {
    DAT_0065824c = pcVar5;
    FUN_005600c4("nknown ecsu\'");
    return param_1;
  }
  if (cVar1 == 'T') {
    pcVar5 = "union ";
  }
  else if (cVar1 == 'U') {
    pcVar5 = "struct ";
  }
  else {
    if (cVar1 != 'V') {
      if (cVar1 == 'W') {
        uVar3 = ~DAT_0065825c >> 0xf & 1;
        uVar2 = FUN_0055ef04(local_24);
        puVar4 = local_2c;
        FUN_005600c4("enum ");
        uVar2 = FUN_0056042e(puVar4,uVar2);
        FUN_00560022(uVar2);
        FUN_005606fa(local_1c);
      }
      goto LAB_0055eea6;
    }
    pcVar5 = "class ";
  }
  FUN_005606d7(pcVar5);
LAB_0055eea6:
  FUN_0055fff5();
  if (uVar3 != 0) {
    FUN_005606fa(local_c);
  }
  uVar2 = FUN_0055e423(local_34);
  FUN_00560022(uVar2);
  FUN_005605a5(local_1c);
  FUN_00560022(local_14);
  return param_1;
}


