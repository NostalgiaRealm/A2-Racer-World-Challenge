
/* ==== FUN_0056b310 @ 0056b310 ==== 
 * signature: undefined FUN_0056b310(void)
 * body: 0056b310-0056b42a
 */

undefined4 FUN_0056b310(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = FUN_00423d90(~uVar3 + 0x15);
  switch(param_2) {
  case 0:
    FUN_005595ff(uVar2,s__s___ALPHA_ONE_00651fac,param_1);
    return uVar2;
  case 1:
    FUN_005595ff(uVar2,s__s___ALPHA_ZERO_00651f9c,param_1);
    return uVar2;
  case 2:
    FUN_005595ff(uVar2,s__s___ALPHA_SRCCOLOR_00651f88,param_1);
    return uVar2;
  case 3:
    FUN_005595ff(uVar2,s__s___ALPHA_INVSRCCOLOR_00651f70,param_1);
    return uVar2;
  case 4:
    FUN_005595ff(uVar2,s__s___ALPHA_DESTCOLOR_00651f58,param_1);
    return uVar2;
  case 5:
    FUN_005595ff(uVar2,s__s___ALPHA_INVDESTCOLOR_00651f40,param_1);
    return uVar2;
  case 6:
    FUN_005595ff(uVar2,s__s___ALPHA_SRCALPHA_00651f2c,param_1);
    return uVar2;
  case 7:
    FUN_005595ff(uVar2,s__s___ALPHA_INVSRCALPHA_00651f14,param_1);
    return uVar2;
  case 8:
    FUN_005595ff(uVar2,s__s___ALPHA_DESTALPHA_00651efc,param_1);
    return uVar2;
  case 9:
    FUN_005595ff(uVar2,s__s___ALPHA_INVDESTALPHA_00651ee4,param_1);
    return uVar2;
  case 10:
    FUN_005595ff(uVar2,s__s___ALPHA_SRCALPHASAT_00651ecc,param_1);
  }
  return uVar2;
}


