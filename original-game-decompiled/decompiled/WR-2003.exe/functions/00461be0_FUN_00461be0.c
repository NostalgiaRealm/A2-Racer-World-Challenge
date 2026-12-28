
/* ==== FUN_00461be0 @ 00461be0 ==== 
 * signature: undefined FUN_00461be0(void)
 * body: 00461be0-00461c92
 */

undefined4 __thiscall FUN_00461be0(int param_1,undefined4 param_2,int param_3)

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
  if (*(char *)(iVar1 + 0x10e + param_1) != '\0') {
    FUN_004774b0(param_2,s__s__s_d_0063e3e8,param_3 + 6,DAT_006644a8 + 6,
                 *(undefined4 *)(param_1 + 0x324 + iVar1 * 4));
    FUN_004780a0();
    return param_2;
  }
  FUN_00478090(&param_3);
  FUN_004780a0();
  return param_2;
}


