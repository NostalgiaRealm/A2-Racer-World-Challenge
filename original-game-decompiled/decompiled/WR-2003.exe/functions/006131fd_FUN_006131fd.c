
/* ==== FUN_006131fd @ 006131fd ==== 
 * signature: undefined FUN_006131fd(void)
 * body: 006131fd-00613299
 */

uint FUN_006131fd(uint param_1,uint param_2)

{
  uint uVar1;
  bool in_ZF;
  short in_FPUControlWord;
  
  if (in_ZF) {
    if (((param_2 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_0055c33c();
      goto LAB_0061327b;
    }
    param_1 = param_2 & 0x80000000;
    param_2 = 0;
joined_r0x0061326c:
    if (param_1 == 0) {
LAB_0061321e:
      if (DAT_00666638 != 0) {
        return param_2;
      }
      uVar1 = __math_exit();
      return uVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      param_2 = FUN_0055c325();
    }
    if ((param_2 & 0x80000000) == 0) goto LAB_0061321e;
    if (((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) goto joined_r0x0061326c;
  }
  uVar1 = 1;
LAB_0061327b:
  if (DAT_00666638 != 0) {
    return uVar1;
  }
  uVar1 = __startOneArgErrorHandling();
  return uVar1;
}


