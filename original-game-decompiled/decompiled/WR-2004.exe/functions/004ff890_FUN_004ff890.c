
/* ==== FUN_004ff890 @ 004ff890 ==== 
 * signature: undefined FUN_004ff890(void)
 * body: 004ff890-004ff8b0
 */

undefined4 FUN_004ff890(char param_1,char *param_2)

{
  if (param_1 == '\0') {
    *param_2 = '\0';
  }
  else if (*param_2 == '\0') {
    *param_2 = '\x01';
    return 1;
  }
  return 0;
}


