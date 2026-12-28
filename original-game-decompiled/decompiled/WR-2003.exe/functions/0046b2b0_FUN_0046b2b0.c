
/* ==== FUN_0046b2b0 @ 0046b2b0 ==== 
 * signature: undefined FUN_0046b2b0(void)
 * body: 0046b2b0-0046b411
 */

undefined4 * __thiscall FUN_0046b2b0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00616eb8;
  *(undefined2 *)(param_1 + 0x67) = 0;
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004780a0();
  param_1[0x68] = &PTR_FUN_00614340;
  FUN_00403c40();
  FUN_0047bb80(param_1[0x66],(uint)*(ushort *)((int)param_1 + 0x19e) << 2);
  *(undefined2 *)(param_1 + 0x67) = 0;
  *(undefined2 *)((int)param_1 + 0x19e) = 0;
  param_1[0x66] = 0;
  *param_1 = &PTR_FUN_00616000;
  FUN_00463fd0();
  FUN_00469d20();
  FUN_00461a80();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00463fd0();
  FUN_004fbdc0(1);
  if ((param_1[0x25] != 0) && (iVar1 = *(int *)(param_1[0x25] + 8), iVar1 != 0)) {
    iVar2 = FUN_00402130();
    if (iVar2 == 1) {
      FUN_00402110(iVar1);
    }
  }
  FUN_0041bad0();
  FUN_00476500(1);
  *param_1 = &PTR_FUN_00616108;
  if (param_1[0x22] != 0) {
    FUN_00401e50();
  }
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


