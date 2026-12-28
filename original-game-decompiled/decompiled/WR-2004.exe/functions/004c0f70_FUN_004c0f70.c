
/* ==== FUN_004c0f70 @ 004c0f70 ==== 
 * signature: undefined FUN_004c0f70(void)
 * body: 004c0f70-004c0ff8
 */

undefined4 * __thiscall FUN_004c0f70(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Drive_0063663c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)thunk_FUN_00479a60(0x28);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar2[1] = param_3;
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    puVar2[3] = param_1;
    puVar2[4] = 0x3eb33333;
    puVar2[5] = 0x3f333333;
    puVar2[6] = 0x42480000;
    puVar2[7] = 0x41a00000;
    puVar2[8] = 0x42c80000;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)((int)puVar2 + 0x25) = 1;
    *puVar2 = &PTR_FUN_0060d018;
    FUN_004c04e0();
  }
  return puVar2;
}


