
/* ==== FUN_00430bc0 @ 00430bc0 ==== 
 * signature: undefined FUN_00430bc0(void)
 * body: 00430bc0-00430c2e
 */

void __thiscall FUN_00430bc0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  if (param_2 == 1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  QueryPerformanceCounter(&local_10);
  QueryPerformanceFrequency(&local_8);
  iVar1 = *(int *)(param_1 + 0x10);
  *(DWORD *)(param_1 + 8) = local_10.s.LowPart;
  *(LONG *)(param_1 + 0xc) = local_10.s.HighPart;
  uVar2 = __ftol();
  *(undefined4 *)(param_1 + 0x18 + iVar1 * 8) = uVar2;
  *(int *)(param_1 + 0x10) = param_2;
  return;
}


