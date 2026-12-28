
/* ==== FUN_00476210 @ 00476210 ==== 
 * signature: undefined FUN_00476210(void)
 * body: 00476210-00476278
 */

void FUN_00476210(undefined4 param_1)

{
  undefined4 *puVar1;
  
  if (DAT_006560b8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_00479a60(0x20);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_006560b8 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      *(undefined2 *)(puVar1 + 1) = 0;
      *(undefined2 *)((int)puVar1 + 6) = 0;
      puVar1[2] = 0;
      puVar1[3] = FUN_0047b3d0;
      *(undefined1 *)(puVar1 + 4) = 1;
      puVar1[5] = 0;
      *(undefined2 *)(puVar1 + 6) = 0;
      *(undefined2 *)((int)puVar1 + 0x1a) = 0;
      FUN_00475d20(s_Default_system_006319a4);
      DAT_006560b8 = puVar1;
    }
  }
  FUN_004764b0(param_1,1);
  return;
}


