
/* ==== FUN_00442781 @ 00442781 ==== 
 * signature: undefined __register FUN_00442781(int param_1, undefined4 param_2)
 * body: 00442781-00442783
 */

void FUN_00442781(int param_1,undefined4 param_2)

{
  HWND pHVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  LPCVOID pvVar5;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  pHVar1 = GetCapture();
  if (pHVar1 != (HWND)0x0) {
    lParam = 0;
    wParam = 0;
    Msg = 0x1f;
    pHVar1 = GetCapture();
    SendMessageA(pHVar1,Msg,wParam,lParam);
  }
  piVar2 = (int *)FUN_0040a82c();
  uVar3 = FUN_00402ed8(piVar2,(int)&DAT_00406f30);
  if ((char)uVar3 == '\0') {
    pvVar5 = (LPCVOID)FUN_0040a844();
    piVar2 = (int *)FUN_0040a82c();
    FUN_0040a9f0(piVar2,pvVar5);
  }
  else {
    piVar2 = (int *)FUN_0040a82c();
    uVar3 = FUN_00402ed8(piVar2,(int)&DAT_00406f98);
    if ((char)uVar3 == '\0') {
      if (*(short *)(param_1 + 0xba) == 0) {
        iVar4 = FUN_0040a82c();
        FUN_0044296c(param_1,iVar4);
        return;
      }
      uVar3 = FUN_0040a82c();
      (**(code **)(param_1 + 0xb8))(*(undefined4 *)(param_1 + 0xbc),param_2,uVar3);
    }
  }
  return;
}


