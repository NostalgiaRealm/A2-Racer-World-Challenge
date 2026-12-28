
/* ==== FUN_00493830 @ 00493830 ==== 
 * signature: undefined FUN_00493830(void)
 * body: 00493830-00493927
 */

void __fastcall FUN_00493830(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[0x20];
  *param_1 = &PTR_FUN_0060bef4;
  if (iVar1 != 0) {
    FUN_0048d510();
    thunk_FUN_00479b20(iVar1);
  }
  FUN_00479a20(param_1[0x1a],(uint)*(ushort *)((int)param_1 + 0x6e) << 2);
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  param_1[0x1a] = 0;
  FUN_00479a20(param_1[0x15],(uint)*(ushort *)((int)param_1 + 0x5a) << 2);
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  param_1[0x15] = 0;
  FUN_00479a20(param_1[0x10],(uint)*(ushort *)((int)param_1 + 0x46) << 2);
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  param_1[0x10] = 0;
  param_1[0xe] = &PTR_FUN_0060bf38;
  FUN_00475e70();
  param_1[0xc] = &PTR_FUN_0060bf38;
  FUN_00475e70();
  param_1[10] = &PTR_FUN_0060bf38;
  FUN_00475e70();
  puVar3 = param_1 + 6;
  for (uVar2 = (uint)*(ushort *)(param_1 + 7); uVar2 != 0; uVar2 = uVar2 - 1) {
    if (*(int **)*puVar3 != (int *)0x0) {
      (**(code **)(**(int **)*puVar3 + 4))(1);
    }
    FUN_004ddb20(0,1);
  }
  FUN_004ac990(1);
  FUN_00479a20(*puVar3,(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *puVar3 = 0;
  return;
}


