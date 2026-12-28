
/* ==== FUN_004b69f0 @ 004b69f0 ==== 
 * signature: undefined FUN_004b69f0(void)
 * body: 004b69f0-004b6a67
 */

undefined4 * __thiscall FUN_004b69f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_2 + 0x1c) == '\0') {
    iVar1 = _AIL_allocate_sample_handle_4(*(undefined4 *)(*(int *)(param_1 + 4) + 0x6c));
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_00423d90(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = param_2;
        puVar2[2] = iVar1;
        *puVar2 = &PTR_FUN_00618b2c;
        return puVar2;
      }
    }
  }
  else {
    iVar1 = _AIL_allocate_3D_sample_handle_4(*(undefined4 *)(*(int *)(param_1 + 4) + 0x78));
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_00423d90(0xc);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = param_2;
        puVar2[2] = iVar1;
        *puVar2 = &PTR_FUN_00618b34;
        return puVar2;
      }
    }
  }
  return (undefined4 *)0x0;
}


