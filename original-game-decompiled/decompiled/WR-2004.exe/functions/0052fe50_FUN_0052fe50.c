
/* ==== FUN_0052fe50 @ 0052fe50 ==== 
 * signature: undefined FUN_0052fe50(void)
 * body: 0052fe50-0052fedd
 */

undefined4 FUN_0052fe50(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  uVar3 = 2;
  FUN_005377c0(2);
  iVar2 = FUN_00536050(uVar3);
  uVar3 = FUN_0052fdde();
  if (iVar2 < 1) {
    FUN_00534be0(uVar3);
    local_14 = FUN_005359c0(uVar3);
  }
  else {
    FUN_00534be0();
    cVar1 = FUN_00535a00();
    if (cVar1 == '\0') {
      FUN_00534be0(uVar3);
      cVar1 = FUN_005359c0(uVar3);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    local_14 = 1;
  }
  return local_14;
}


