
/* ==== FUN_005d3dcc @ 005d3dcc ==== 
 * signature: undefined FUN_005d3dcc(void)
 * body: 005d3dcc-005d3e0c
 */

void FUN_005d3dcc(undefined4 param_1,undefined4 param_2)

{
  undefined1 in_AL;
  undefined4 *unaff_ESI;
  
  *(undefined1 *)((int)unaff_ESI + 0x105) = 1;
  *(undefined1 *)((int)unaff_ESI + 0x106) = 2;
  *(undefined1 *)((int)unaff_ESI + 0x107) = in_AL;
  *(undefined1 *)((int)unaff_ESI + 0x109) = 2;
  *(undefined1 *)(unaff_ESI + 0x42) = 1;
  *unaff_ESI = &PTR_FUN_006201dc;
  FUN_005d3fc0(param_2);
  FUN_005d86f0();
  return;
}


