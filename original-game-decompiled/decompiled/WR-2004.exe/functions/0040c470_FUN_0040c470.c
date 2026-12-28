
/* ==== FUN_0040c470 @ 0040c470 ==== 
 * signature: undefined FUN_0040c470(void)
 * body: 0040c470-0040c53f
 */

undefined4 FUN_0040c470(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_f0;
  undefined1 local_ec [36];
  undefined1 local_c8 [200];
  
  FUN_004898b0(&local_f0,param_1);
  if (*(short *)(local_f0 + 2) != 0) {
    uVar1 = FUN_00566250(local_c8,200);
    FUN_00475d20(uVar1);
    FUN_00476930(local_ec,&local_f0);
    FUN_00475e70();
    iVar2 = FUN_004774d0(s_MarkerElement_0062c520);
    if (iVar2 != 0) {
      uVar1 = FUN_00478670(s_Index_0062c518,0xffffffff);
      *param_2 = uVar1;
      FUN_004769d0();
      FUN_00475e70();
      return 1;
    }
    FUN_004769d0();
  }
  *param_2 = 0xffffffff;
  FUN_00475e70();
  return 0;
}


