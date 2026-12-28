
/* ==== FUN_00401bc3 @ 00401bc3 ==== 
 * signature: undefined __register FUN_00401bc3(void)
 * body: 00401bc3-00401bc4
 */

void FUN_00401bc3(void)

{
  if (DAT_0044a045 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0044a434);
  return;
}


