
/* ==== FUN_0050ea20 @ 0050ea20 ==== 
 * signature: undefined FUN_0050ea20(void)
 * body: 0050ea20-0050eb7a
 */

void __fastcall FUN_0050ea20(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061abd4;
  iVar2 = param_1[0x35e];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x35f) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_00554340(0);
  }
  FUN_0047bb80(param_1[0x35e],(uint)*(ushort *)((int)param_1 + 0xd7e) << 2);
  *(undefined2 *)(param_1 + 0x35f) = 0;
  *(undefined2 *)((int)param_1 + 0xd7e) = 0;
  param_1[0x35e] = 0;
  FUN_0041b600(1);
  FUN_004780a0();
  param_1[0x358] = &PTR_FUN_00614338;
  FUN_0047c430();
  FUN_0050ac20();
  FUN_0050c460();
  FUN_0050ae40();
  param_1[0x23] = &PTR_FUN_00614338;
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  FUN_0050fab0(1);
  param_1[0xd] = &PTR_FUN_00614338;
  if (param_1[0xc] != 0) {
    FUN_00401e50();
  }
  if (param_1[0xb] != 0) {
    FUN_00401e50();
  }
  if (param_1[10] != 0) {
    FUN_00401e50();
  }
  if (param_1[9] != 0) {
    FUN_00401e50();
  }
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_0050fab0(1);
  return;
}


