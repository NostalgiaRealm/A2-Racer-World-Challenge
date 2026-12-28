
/* ==== FUN_004346b0 @ 004346b0 ==== 
 * signature: undefined FUN_004346b0(void)
 * body: 004346b0-00434724
 */

undefined4 * __thiscall FUN_004346b0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00615530;
  FUN_0042a300(param_1,1);
  puVar2 = param_1 + 0x1b;
  iVar1 = 2;
  do {
    puVar2 = puVar2 + -0xc;
    FUN_00433190(puVar2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_0061550c;
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != param_1 + 3) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00423dd0(puVar2);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_006150cc;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


