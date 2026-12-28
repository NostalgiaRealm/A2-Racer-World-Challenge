
/* ==== FUN_0040c620 @ 0040c620 ==== 
 * signature: undefined FUN_0040c620(void)
 * body: 0040c620-0040c6ef
 */

undefined4 FUN_0040c620(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_f0;
  undefined1 local_ec [36];
  undefined1 local_c8 [200];
  
  FUN_0048bb40(&local_f0,param_1);
  if (*(short *)(local_f0 + 2) != 0) {
    uVar1 = FUN_0056b990(local_c8,200);
    FUN_00477f50(uVar1);
    FUN_00478c00(local_ec,&local_f0);
    FUN_004780a0();
    iVar2 = FUN_004797f0(s_MarkerElement_0063a5b8);
    if (iVar2 != 0) {
      uVar1 = FUN_0047a9c0(s_Index_0063a5b0,0xffffffff);
      *param_2 = uVar1;
      FUN_00478ca0();
      FUN_004780a0();
      return 1;
    }
    FUN_00478ca0();
  }
  *param_2 = 0xffffffff;
  FUN_004780a0();
  return 0;
}


