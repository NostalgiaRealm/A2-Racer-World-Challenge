
/* ==== FUN_00476190 @ 00476190 ==== 
 * signature: undefined FUN_00476190(void)
 * body: 00476190-00476207
 */

void FUN_00476190(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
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
  iVar2 = FUN_004764b0(param_2,1);
  *param_1 = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}


