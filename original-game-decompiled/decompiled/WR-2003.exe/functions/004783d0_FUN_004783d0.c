
/* ==== FUN_004783d0 @ 004783d0 ==== 
 * signature: undefined FUN_004783d0(void)
 * body: 004783d0-0047842a;0047842c-00478447
 */

void FUN_004783d0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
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
  iVar2 = FUN_00478720(param_2,1);
  *param_1 = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}


