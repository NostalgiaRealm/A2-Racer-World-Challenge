
/* ==== FUN_005b65a0 @ 005b65a0 ==== 
 * signature: undefined FUN_005b65a0(void)
 * body: 005b65a0-005b66e4
 */

undefined4 __fastcall FUN_005b65a0(int param_1)

{
  int *piVar1;
  int iVar2;
  tagPOINT tStack_11c;
  undefined4 uStack_114;
  undefined4 uStack_110;
  LONG LStack_10c;
  LONG LStack_108;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x60))(*(int **)(param_1 + 0x10));
  if (((iVar2 == 0) &&
      ((piVar1 = *(int **)(param_1 + 0xc), piVar1 == (int *)0x0 ||
       (iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1), iVar2 == 0)))) &&
     ((piVar1 = *(int **)(param_1 + 0x14), piVar1 == (int *)0x0 ||
      (iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1), iVar2 == 0)))) {
    if (*(int *)(param_1 + 8) != 1) {
      if (*(int *)(param_1 + 8) != 2) {
        if ((*(int *)(param_1 + 0x44) != 0) &&
           (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) {
          (**(code **)(*piVar1 + 0x70))(piVar1,*(int *)(param_1 + 0x44));
        }
        tStack_11c.x = *(LONG *)(param_1 + 0x40);
        tStack_11c.y = *(LONG *)(param_1 + 0x3c);
        uStack_114 = 0;
        uStack_110 = 0;
        LStack_10c = tStack_11c.x;
        LStack_108 = tStack_11c.y;
        if (*(int *)(param_1 + 8) == 0) {
          ClientToScreen(*(HWND *)(param_1 + 0x48),(LPPOINT)&stack0xfffffedc);
          ClientToScreen(*(HWND *)(param_1 + 0x48),&tStack_11c);
        }
        (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                  (*(int **)(param_1 + 0xc),&stack0xfffffedc,*(undefined4 *)(param_1 + 0x10),
                   &uStack_114,*(undefined4 *)(param_1 + 0xb4),param_1 + 0x50);
      }
      return 1;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x2c))(*(int **)(param_1 + 0xc),0,0);
    while( true ) {
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x4c) = 1;
        return 1;
      }
      if (iVar2 != -0x7789fde4) break;
      iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x2c))(*(int **)(param_1 + 0xc),0,0);
    }
    FUN_00606b4c(&uStack_110,0xfe,s_NI_D3D_Renderer_WARNING___s_006454a8,
                 s__Swap_buffers__Error_flipping_su_00645e0c);
    return 1;
  }
  return 0;
}


