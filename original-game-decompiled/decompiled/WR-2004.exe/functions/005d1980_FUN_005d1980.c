
/* ==== FUN_005d1980 @ 005d1980 ==== 
 * signature: undefined FUN_005d1980(void)
 * body: 005d1980-005d1a58
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d1980(int param_1,double *param_2,int param_3)

{
  double dVar1;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (((char)((uint)*(undefined4 *)(param_1 + 0x50) >> 8) < '\0') && (param_2 == (double *)0x0)) {
    return 0;
  }
  DAT_006599f8 = DAT_006599f8 + 1;
  FUN_005e4320(DAT_006596a0,param_1,&local_8);
  dVar1 = (double)CONCAT44(uStack_4,local_8);
  if (param_2 != (double *)0x0) {
    *param_2 = dVar1;
  }
  if (param_3 == 0) {
    if (0.0 <= dVar1) goto LAB_005d19ff;
  }
  else if (-_DAT_00659540 < dVar1) {
LAB_005d19ff:
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x8000;
    DAT_00659af0 = DAT_00659af0 + 1;
    if (DAT_00658f18 != 0) {
      FUN_00553791(DAT_0065969c,s_qh_checkflipped__facet_f_d_is_fl_00647920,
                   *(undefined4 *)(param_1 + 0x4c),local_8,uStack_4,DAT_00659710);
    }
    FUN_005e39b0(s_flipped_facet_00647910);
    return 0;
  }
  return 1;
}


