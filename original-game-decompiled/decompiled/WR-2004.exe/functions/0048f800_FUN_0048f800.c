
/* ==== FUN_0048f800 @ 0048f800 ==== 
 * signature: undefined FUN_0048f800(void)
 * body: 0048f800-0048f8ca
 */

undefined4 * __thiscall
FUN_0048f800(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_005c72c0(param_2,param_3);
  puVar1 = param_1 + 0x1e4;
  iVar2 = 4;
  do {
    FUN_00401000(puVar1,0x10,3,FUN_005af350);
    puVar1 = puVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x214] = 2;
  *param_1 = &PTR_FUN_0060bdb4;
  param_1[1] = &PTR_FUN_0060bd94;
  puVar1 = param_1 + 0x1cc;
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x1d0;
  puVar3 = param_1 + 0x1d6;
  param_3 = 4;
  do {
    *puVar1 = *param_4;
    param_4 = param_4 + 1;
    puVar3[-2] = 0;
    puVar3[-1] = 0;
    *puVar3 = 0;
    FUN_0041ed40();
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 4;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return param_1;
}


