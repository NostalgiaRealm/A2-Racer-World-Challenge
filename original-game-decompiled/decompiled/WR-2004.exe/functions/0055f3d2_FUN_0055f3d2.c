
/* ==== FUN_0055f3d2 @ 0055f3d2 ==== 
 * signature: undefined FUN_0055f3d2(void)
 * body: 0055f3d2-0055f51e
 */

undefined4 FUN_0055f3d2(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  cVar1 = *DAT_0065824c;
  if (cVar1 == '\0') {
    FUN_005601f8(2);
    FUN_005604d4(((param_4 == 0) - 1U & 4) + 0x26);
    iVar2 = FUN_0056026e();
    if (iVar2 == 0) {
      FUN_005605a5(param_2);
    }
    iVar2 = FUN_0056026e();
    if (iVar2 == 0) {
      iVar2 = FUN_0056026e();
      if (iVar2 == 0) {
        FUN_005604d4(0x20);
      }
      FUN_005605a5(param_3);
    }
    puVar4 = local_c;
  }
  else {
    if ((('5' < cVar1) && (cVar1 < ':')) || (cVar1 == '_')) {
      FUN_0055ffff(((param_4 == 0) - 1U & 4) + 0x26);
      iVar2 = FUN_0056026e();
      if (iVar2 == 0) {
        iVar2 = FUN_0056026e();
        if ((iVar2 != 0) || ((*(byte *)(param_3 + 4) & 0x10) == 0)) {
          FUN_005605a5(param_2);
        }
      }
      iVar2 = FUN_0056026e();
      if (iVar2 == 0) {
        FUN_005605a5(param_3);
      }
      uVar3 = FUN_0055efea(local_14,local_c);
      FUN_00560022(uVar3);
      return param_1;
    }
    uVar3 = FUN_0055f51f(local_14,param_3,((param_4 == 0) - 1U & 4) + 0x26,param_2,0);
    FUN_00560022(uVar3);
    puVar4 = (undefined1 *)FUN_0055f99f(local_14,local_c,param_4);
  }
  FUN_00560022(puVar4);
  return param_1;
}


