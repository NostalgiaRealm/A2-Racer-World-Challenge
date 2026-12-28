
/* ==== FUN_004f5420 @ 004f5420 ==== 
 * signature: undefined FUN_004f5420(void)
 * body: 004f5420-004f54bd
 */

void __fastcall FUN_004f5420(int *param_1)

{
  int iVar1;
  int iVar2;
  int *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_Collide_00633ff0);
  (**(code **)(*param_1 + 0x34))(0,&local_4);
  FUN_00475e70();
  iVar1 = *(int *)(param_1[10] + 0x4c);
  param_1[0x2f] = iVar1;
  if ((char)param_1[0x30] == '\0') {
    param_1[0x2e] = iVar1;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  if (-1 < param_1[0x3b]) {
    iVar1 = FUN_0048e550();
    iVar2 = FUN_0048e560();
    if ((((**(byte **)(*(int *)(iVar1 + 0x10) + 0x98) & 0xc) == 0) &&
        ((**(byte **)(*(int *)(iVar2 + 0x10) + 0x98) & 0xc) == 0)) &&
       (*(int **)(iVar1 + 0x34) == param_1)) {
      param_1[0x3c] = param_1[0x3c] + 1;
    }
  }
  return;
}


