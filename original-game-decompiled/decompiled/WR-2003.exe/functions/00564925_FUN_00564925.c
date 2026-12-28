
/* ==== FUN_00564925 @ 00564925 ==== 
 * signature: undefined FUN_00564925(void)
 * body: 00564925-00564a33
 */

undefined4 FUN_00564925(undefined4 param_1)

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
  
  if (((~DAT_0066689c & 0x8000) == 0) || ((DAT_0066689c & 0x1000) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  FUN_00565b25();
  pcVar5 = DAT_0066688c;
  cVar1 = *DAT_0066688c;
  DAT_0066688c = DAT_0066688c + 1;
  if (cVar1 == '\0') {
    DAT_0066688c = pcVar5;
    FUN_00565bf4("nknown ecsu\'");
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
        uVar3 = ~DAT_0066689c >> 0xf & 1;
        uVar2 = FUN_00564a34(local_24);
        puVar4 = local_2c;
        FUN_00565bf4("enum ");
        uVar2 = FUN_00565f5e(puVar4,uVar2);
        FUN_00565b52(uVar2);
        FUN_0056622a(local_1c);
      }
      goto LAB_005649d6;
    }
    pcVar5 = "class ";
  }
  FUN_00566207(pcVar5);
LAB_005649d6:
  FUN_00565b25();
  if (uVar3 != 0) {
    FUN_0056622a(local_c);
  }
  uVar2 = FUN_00563f53(local_34);
  FUN_00565b52(uVar2);
  FUN_005660d5(local_1c);
  FUN_00565b52(local_14);
  return param_1;
}


