
/* ==== FUN_004b3950 @ 004b3950 ==== 
 * signature: undefined FUN_004b3950(void)
 * body: 004b3950-004b39c7
 */

undefined4 * __thiscall FUN_004b3950(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_2 + 0x1c) == '\0') {
    iVar1 = _AIL_allocate_sample_handle_4(*(undefined4 *)(*(int *)(param_1 + 4) + 0x6c));
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)thunk_FUN_00479a60(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = &PTR_FUN_0060cb1c;
        puVar2[1] = param_2;
        puVar2[2] = iVar1;
        return puVar2;
      }
    }
  }
  else {
    iVar1 = _AIL_allocate_3D_sample_handle_4(*(undefined4 *)(*(int *)(param_1 + 4) + 0x78));
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)thunk_FUN_00479a60(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = &PTR_FUN_0060cb24;
        puVar2[1] = param_2;
        puVar2[2] = iVar1;
        return puVar2;
      }
    }
  }
  return (undefined4 *)0x0;
}


