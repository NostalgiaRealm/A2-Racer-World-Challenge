
/* ==== FUN_00563185 @ 00563185 ==== 
 * signature: undefined FUN_00563185(void)
 * body: 00563185-005631a5
 */

undefined4 FUN_00563185(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}


