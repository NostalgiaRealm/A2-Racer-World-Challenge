
/* ==== FUN_004a6083 @ 004a6083 ==== 
 * signature: undefined FUN_004a6083(void)
 * body: 004a6083-004a608f
 */

void __fastcall FUN_004a6083(undefined1 *param_1)

{
  undefined4 in_EAX;
  
  LOCK();
  *param_1 = (char)((uint)in_EAX >> 8);
  UNLOCK();
  return;
}


