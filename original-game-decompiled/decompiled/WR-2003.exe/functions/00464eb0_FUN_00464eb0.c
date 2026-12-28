
/* ==== FUN_00464eb0 @ 00464eb0 ==== 
 * signature: undefined FUN_00464eb0(void)
 * body: 00464eb0-00464f64
 */

undefined4 __thiscall FUN_00464eb0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = param_3;
  if (*(char *)(param_3 + 0x1ba + param_1) == '\0') {
    if (*(char *)(param_3 + 0x10e + param_1) == '\0') {
      puVar2 = &DAT_00664470;
    }
    else if (*(char *)(param_3 + 0xc6 + param_1) == '\0') {
      puVar2 = &DAT_00664450;
    }
    else {
      puVar2 = &DAT_00664544;
    }
  }
  else {
    puVar2 = &DAT_006645c8;
  }
  FUN_00478090(puVar2);
  if ((*(char *)(iVar1 + 0x10e + param_1) != '\0') && (*(char *)(iVar1 + 0x322 + param_1) != '\0'))
  {
    FUN_004774b0(param_2,s__s__s_0063e9fc,param_3 + 6,DAT_006644f0 + 6);
    FUN_004780a0();
    return param_2;
  }
  FUN_00478090(&param_3);
  FUN_004780a0();
  return param_2;
}


