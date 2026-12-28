
/* ==== FUN_00564f02 @ 00564f02 ==== 
 * signature: undefined FUN_00564f02(void)
 * body: 00564f02-0056504e
 */

undefined4 FUN_00564f02(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  cVar1 = *DAT_0066688c;
  if (cVar1 == '\0') {
    FUN_00565d28(2);
    FUN_00566004(((param_4 == 0) - 1U & 4) + 0x26);
    iVar2 = FUN_00565d9e();
    if (iVar2 == 0) {
      FUN_005660d5(param_2);
    }
    iVar2 = FUN_00565d9e();
    if (iVar2 == 0) {
      iVar2 = FUN_00565d9e();
      if (iVar2 == 0) {
        FUN_00566004(0x20);
      }
      FUN_005660d5(param_3);
    }
    puVar4 = local_c;
  }
  else {
    if ((('5' < cVar1) && (cVar1 < ':')) || (cVar1 == '_')) {
      FUN_00565b2f(((param_4 == 0) - 1U & 4) + 0x26);
      iVar2 = FUN_00565d9e();
      if (iVar2 == 0) {
        iVar2 = FUN_00565d9e();
        if ((iVar2 != 0) || ((*(byte *)(param_3 + 4) & 0x10) == 0)) {
          FUN_005660d5(param_2);
        }
      }
      iVar2 = FUN_00565d9e();
      if (iVar2 == 0) {
        FUN_005660d5(param_3);
      }
      uVar3 = FUN_00564b1a(local_14,local_c);
      FUN_00565b52(uVar3);
      return param_1;
    }
    uVar3 = FUN_0056504f(local_14,param_3,((param_4 == 0) - 1U & 4) + 0x26,param_2,0);
    FUN_00565b52(uVar3);
    puVar4 = (undefined1 *)FUN_005654cf(local_14,local_c,param_4);
  }
  FUN_00565b52(puVar4);
  return param_1;
}


