
/* ==== FUN_004961a6 @ 004961a6 ==== 
 * signature: undefined FUN_004961a6(void)
 * body: 004961a6-004961a7
 */

undefined4 *
FUN_004961a6(undefined4 param_1,int param_2,undefined4 param_3,int param_4,char param_5,int param_6,
            int param_7,undefined4 param_8,byte param_9)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  cVar2 = (char)param_6;
  *(char *)(param_2 + 0x61) = *(char *)(param_2 + 0x61) + cVar2 + -1;
  *(char *)(param_2 + 0x61) = *(char *)(param_2 + 0x61) + cVar2 + -2;
  *(char *)(param_6 + 0x46) = *(char *)(param_6 + 0x46) + (char)param_4;
  *(char *)(param_2 + 0x61) = *(char *)(param_2 + 0x61) + cVar2 + -3;
  *(char *)(param_4 + 0x61) = *(char *)(param_4 + 0x61) + (char)((uint)(param_6 + -4) >> 8);
  *(char *)(param_2 + 0x61) = *(char *)(param_2 + 0x61) + cVar2 + -5;
  puVar3 = (undefined4 *)(param_6 + -6);
  *(char *)(param_7 + -0x6f6f6f70) = *(char *)(param_7 + -0x6f6f6f70) + param_5;
  *puVar3 = &PTR_FUN_0060c090;
  iVar4 = *(int *)(param_6 + 0x2e);
  iVar1 = iVar4 + (uint)*(ushort *)(param_6 + 0x32) * 4;
  for (; iVar4 != iVar1; iVar4 = iVar4 + 4) {
    param_3 = (undefined4 *)0x0;
    FUN_0049a440();
  }
  param_3 = (undefined4 *)((uint)*(ushort *)(param_6 + 0x34) << 2);
  FUN_00479a20();
  *(undefined2 *)(param_6 + 0x32) = 0;
  *(undefined2 *)(param_6 + 0x34) = 0;
  *(undefined4 *)(param_6 + 0x2e) = 0;
  iVar4 = *(int *)(param_6 + 0x22);
  iVar1 = iVar4 + (uint)*(ushort *)(param_6 + 0x26) * 4;
  for (; iVar4 != iVar1; iVar4 = iVar4 + 4) {
    param_3 = (undefined4 *)0x0;
    FUN_0049a440();
  }
  param_3 = (undefined4 *)((uint)*(ushort *)(param_6 + 0x28) << 2);
  FUN_00479a20();
  *(undefined2 *)(param_6 + 0x26) = 0;
  *(undefined2 *)(param_6 + 0x28) = 0;
  *(undefined4 *)(param_6 + 0x22) = 0;
  iVar4 = *(int *)(param_6 + 0x16);
  iVar1 = iVar4 + (uint)*(ushort *)(param_6 + 0x1a) * 4;
  for (; iVar4 != iVar1; iVar4 = iVar4 + 4) {
    param_3 = (undefined4 *)0x0;
    FUN_0049a440();
  }
  param_3 = (undefined4 *)((uint)*(ushort *)(param_6 + 0x1c) << 2);
  FUN_00479a20();
  *(undefined2 *)(param_6 + 0x1a) = 0;
  *(undefined2 *)(param_6 + 0x1c) = 0;
  *(undefined4 *)(param_6 + 0x16) = 0;
  *puVar3 = &PTR_FUN_00608338;
  if ((param_9 & 1) != 0) {
    param_3 = puVar3;
    thunk_FUN_00479b20();
  }
  return puVar3;
}


