
/* ==== FUN_0044691c @ 0044691c ==== 
 * signature: undefined4 __register FUN_0044691c(char * param_1)
 * body: 0044691c-0044692f
 */

undefined4 FUN_0044691c(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 == '\\')) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


