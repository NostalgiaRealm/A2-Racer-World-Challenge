
/* ==== FUN_0042efa8 @ 0042efa8 ==== 
 * signature: undefined __register FUN_0042efa8(undefined4 param_1, char param_2)
 * body: 0042efa8-0042f080
 */

void FUN_0042efa8(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if ((PTR_DAT_00449da4[8] != '\0') && (param_2 != '\x03')) {
    if (param_2 == '\0') {
      FUN_0042ef8c();
    }
    else {
      FUN_0042ef8c();
      if (DAT_00449738 != 0) {
        iVar1 = (*DAT_0044a788)();
        if (iVar1 != 0) {
          (*DAT_0044a790)();
          if (param_2 == '\x01') {
            (*DAT_0044a798)();
          }
          else if (param_2 == '\x02') {
            (*DAT_0044a798)();
          }
          else {
            (*DAT_0044a798)();
            (*DAT_0044a790)();
          }
          (*DAT_0044a794)();
          (*DAT_0044a78c)();
        }
      }
    }
  }
  return;
}


