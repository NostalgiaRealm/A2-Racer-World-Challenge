
/* ==== FUN_00478450 @ 00478450 ==== 
 * signature: undefined FUN_00478450(void)
 * body: 00478450-00478495;00478497-004784b8
 */

void FUN_00478450(undefined4 param_1)

{
  undefined4 *puVar1;
  
  if (DAT_006645ec == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00423d90(0x20);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_006645ec = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      *(undefined2 *)(puVar1 + 1) = 0;
      *(undefined2 *)((int)puVar1 + 6) = 0;
      puVar1[2] = 0;
      puVar1[3] = FUN_0047d370;
      *(undefined1 *)(puVar1 + 4) = 1;
      puVar1[5] = 0;
      *(undefined2 *)(puVar1 + 6) = 0;
      *(undefined2 *)((int)puVar1 + 0x1a) = 0;
      FUN_00477f50(s_Default_system_0063fc5c);
      DAT_006645ec = puVar1;
    }
  }
  FUN_00478720(param_1,1);
  return;
}


