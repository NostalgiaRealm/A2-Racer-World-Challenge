
/* ==== FUN_00565990 @ 00565990 ==== 
 * signature: undefined FUN_00565990(void)
 * body: 00565990-00565aaa
 */

undefined4 FUN_00565990(char *param_1,undefined4 param_2)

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
  uVar2 = thunk_FUN_00479a60(~uVar3 + 0x15);
  switch(param_2) {
  case 0:
    FUN_00553aaf(uVar2,s__s___ALPHA_ONE_00643998,param_1);
    return uVar2;
  case 1:
    FUN_00553aaf(uVar2,s__s___ALPHA_ZERO_00643988,param_1);
    return uVar2;
  case 2:
    FUN_00553aaf(uVar2,s__s___ALPHA_SRCCOLOR_00643974,param_1);
    return uVar2;
  case 3:
    FUN_00553aaf(uVar2,s__s___ALPHA_INVSRCCOLOR_0064395c,param_1);
    return uVar2;
  case 4:
    FUN_00553aaf(uVar2,s__s___ALPHA_DESTCOLOR_00643944,param_1);
    return uVar2;
  case 5:
    FUN_00553aaf(uVar2,s__s___ALPHA_INVDESTCOLOR_0064392c,param_1);
    return uVar2;
  case 6:
    FUN_00553aaf(uVar2,s__s___ALPHA_SRCALPHA_00643918,param_1);
    return uVar2;
  case 7:
    FUN_00553aaf(uVar2,s__s___ALPHA_INVSRCALPHA_00643900,param_1);
    return uVar2;
  case 8:
    FUN_00553aaf(uVar2,s__s___ALPHA_DESTALPHA_006438e8,param_1);
    return uVar2;
  case 9:
    FUN_00553aaf(uVar2,s__s___ALPHA_INVDESTALPHA_006438d0,param_1);
    return uVar2;
  case 10:
    FUN_00553aaf(uVar2,s__s___ALPHA_SRCALPHASAT_006438b8,param_1);
  }
  return uVar2;
}


