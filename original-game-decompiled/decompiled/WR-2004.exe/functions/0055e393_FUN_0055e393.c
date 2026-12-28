
/* ==== FUN_0055e393 @ 0055e393 ==== 
 * signature: undefined FUN_0055e393(void)
 * body: 0055e393-0055e422
 */

undefined4 FUN_0055e393(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = FUN_0055ff28(0);
  FUN_005600c4(uVar2);
  if (*DAT_0065824c == '\0') {
    FUN_00560609(2);
  }
  else {
    cVar1 = *DAT_0065824c;
    DAT_0065824c = DAT_0065824c + 1;
    if (cVar1 == '0') {
      FUN_00560539(&DAT_00612008);
    }
    else if (cVar1 == '2') {
      uVar2 = FUN_0055e423(local_14);
      FUN_005605a5(uVar2);
    }
    else if (cVar1 == '5') {
      FUN_005601f8(1);
      return param_1;
    }
  }
  FUN_00560539(&DAT_00612114);
  FUN_00560022(local_c);
  return param_1;
}


