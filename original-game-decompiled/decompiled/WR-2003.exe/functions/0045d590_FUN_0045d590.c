
/* ==== FUN_0045d590 @ 0045d590 ==== 
 * signature: undefined FUN_0045d590(void)
 * body: 0045d590-0045d663
 */

void __fastcall FUN_0045d590(int param_1)

{
  int *piVar1;
  int iVar2;
  HWND pHVar3;
  undefined1 local_20 [32];
  
  piVar1 = (int *)(param_1 + 0x48);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    if (*(float *)(param_1 + 0x58) <= 0.0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    else if (*(float *)(param_1 + 100) < *(float *)(param_1 + 0x58)) {
      *(float *)(param_1 + 0x60) =
           (float)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x68)) /
           (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 100));
    }
    FUN_005595ff(local_20,s_fps____1f_0063df1c,(double)*(float *)(param_1 + 0x60));
    iVar2 = *(int *)(param_1 + 0x14);
    if ((*(int *)(iVar2 + 0x24) != 0) && (*(char *)(iVar2 + 0x28) != '\0')) {
      if (*(undefined4 **)(iVar2 + 0xc) == (undefined4 *)0x0) {
        pHVar3 = (HWND)0x0;
      }
      else {
        pHVar3 = (HWND)**(undefined4 **)(iVar2 + 0xc);
      }
      SendMessageA(pHVar3,0x401,0,(LPARAM)local_20);
      if ((*(int *)(iVar2 + 0x24) == 0) || (*(undefined4 **)(iVar2 + 0xc) == (undefined4 *)0x0)) {
        pHVar3 = (HWND)0x0;
      }
      else {
        pHVar3 = (HWND)**(undefined4 **)(iVar2 + 0xc);
      }
      SendMessageA(pHVar3,0xf,0,0);
    }
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x5c);
  }
  return;
}


