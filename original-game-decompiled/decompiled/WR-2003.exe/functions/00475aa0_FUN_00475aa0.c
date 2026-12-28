
/* ==== FUN_00475aa0 @ 00475aa0 ==== 
 * signature: undefined FUN_00475aa0(void)
 * body: 00475aa0-00475b3b
 */

undefined4 * __thiscall
FUN_00475aa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00615f70;
  param_1[2] = 0;
  FUN_00478090(param_2);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *param_1 = &PTR_FUN_0061617c;
  *(undefined1 *)(param_1 + 4) = param_4;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  iVar1 = 3;
  do {
    FUN_00477f20();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_006177b8;
  FUN_004780e0(&param_3);
  FUN_004780e0(&param_3);
  FUN_004780e0(&param_3);
  FUN_004780a0();
  return param_1;
}


