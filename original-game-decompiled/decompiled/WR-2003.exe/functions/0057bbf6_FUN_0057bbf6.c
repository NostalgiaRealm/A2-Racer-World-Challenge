
/* ==== FUN_0057bbf6 @ 0057bbf6 ==== 
 * signature: undefined FUN_0057bbf6(void)
 * body: 0057bbf6-0057bbfa
 */

undefined4 __fastcall FUN_0057bbf6(int *param_1)

{
  int *in_EAX;
  undefined1 in_ZF;
  
  do {
    if ((bool)in_ZF) {
      return 1;
    }
    if (*in_EAX == 0) {
      if (*param_1 != 0) {
        return 0;
      }
    }
    else if (*param_1 == 0) {
      return 0;
    }
    in_EAX = (int *)in_EAX[1];
    in_ZF = in_EAX == (int *)0x0;
    param_1 = (int *)param_1[1];
  } while( true );
}


