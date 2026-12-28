
/* ==== FUN_00437275 @ 00437275 ==== 
 * signature: undefined __register FUN_00437275(int * param_1, int param_2, int param_3)
 * body: 00437275-00437277
 */

void FUN_00437275(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  HMENU hMenu;
  int nReserved;
  HWND hWnd;
  RECT *prcRect;
  int iStack_18;
  int iStack_14;
  
  FUN_0040e70c(param_2,param_3,&iStack_18);
  param_1[0x12] = iStack_18;
  param_1[0x13] = iStack_14;
  FUN_004371e4(param_1);
  (**(code **)(*param_1 + 0x3c))(param_1,param_1);
  FUN_004356e4(param_1[10],'\0');
  FUN_00435bb4(param_1[10],'\0');
  FUN_00433194((int *)param_1[10]);
  FUN_00436498(param_1);
  uVar1 = FUN_0043722c((int)param_1);
  uVar1 = (uint)(*(ushort *)
                  (&DAT_00449840 + (uint)*(byte *)(param_1 + 0x14) * 2 + (uVar1 & 0x7f) * 6) |
                *(ushort *)(&DAT_0044984c + (uint)*(byte *)(param_1 + 0x16) * 2));
  if ((4 < *(int *)PTR_DAT_00449b5c) ||
     ((*(int *)PTR_DAT_00449b5c == 4 && (0 < *(int *)PTR_DAT_00449cb4)))) {
    uVar1 = uVar1 | (uint)*(byte *)((int)param_1 + 0x59) << 10;
  }
  prcRect = (RECT *)0x0;
  hWnd = *(HWND *)(DAT_0044a7b8 + 0x10);
  nReserved = 0;
  hMenu = (HMENU)FUN_00433278(param_1[10]);
  TrackPopupMenu(hMenu,uVar1,param_2,param_3,nReserved,hWnd,prcRect);
  return;
}


