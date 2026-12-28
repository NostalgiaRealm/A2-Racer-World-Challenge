
/* ==== FUN_005072c0 @ 005072c0 ==== 
 * signature: undefined FUN_005072c0(void)
 * body: 005072c0-0050737c
 */

bool __fastcall FUN_005072c0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_004a6080(param_1 + 4);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6080(param_1 + 8);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6080(param_1 + 0xc);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6080(param_1 + 0x10);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6070(param_1 + 0x14);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6080(param_1 + 0x18);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6080(param_1 + 0x1c);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6080(param_1 + 0x20);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_004a6080(param_1 + 0x24);
  return cVar1 != '\0';
}


